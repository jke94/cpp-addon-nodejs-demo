# cpp-addon-nodejs-demo

C/C++ addons with N-API (Node-API). This code has been developed for Windows using Node.js v26.15.1 (LTS).

The project targets Node.js 26.x. Install a current Node.js 26 LTS release before building.

## A. Install development environment.

From base repository folder:

```
npm install
```

## B. Generate addon.

From base repository folder:

```
npm run build
```

## C. Run typescript demo client.

From base repository folder:

```
node .\src\client\demo_client_message_worker.ts
```
```
node .\src\client\demo_client_worker.ts
```
```
node .\src\client\demo_client.ts
```

## D. Useful links

- [Node.js v26 documentation](https://nodejs.org/docs/latest-v26.x/api/addons.html)