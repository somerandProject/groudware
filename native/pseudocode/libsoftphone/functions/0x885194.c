// rea decompile_all
// name: cz::acrobits::softphone::ipc::NativeIPCMediator::construct
// address: 0x885194
// body: available
// range: 0x885194-0x885bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::ipc::NativeIPCMediator::construct(cz::acrobits::softphone::ipc::ManagerUsecaseJNI
   const&, cz::acrobits::libsoftphone::badge::NativeBadgeAddress const&) */

void __thiscall
cz::acrobits::softphone::ipc::NativeIPCMediator::construct
          (NativeIPCMediator *this,ManagerUsecaseJNI *param_1,NativeBadgeAddress *param_2)

{
  undefined8 *puVar1;
  Manager *pMVar2;
  Manager *pMVar3;
  ManagerUsecaseJNI *extraout_x1;
  long lVar4;
  undefined **local_560 [5];
  undefined **local_538;
  undefined8 local_530;
  undefined **local_528;
  long local_520;
  undefined **local_518 [5];
  undefined **local_4f0;
  undefined8 local_4e8;
  undefined **local_4e0;
  long local_4d8;
  undefined **local_4d0 [5];
  undefined **local_4a8;
  undefined8 local_4a0;
  undefined **local_498;
  long local_490;
  undefined **local_488 [5];
  undefined **local_460;
  undefined8 local_458;
  undefined **local_450;
  long local_448;
  undefined **local_440 [5];
  undefined **local_418;
  undefined8 local_410;
  undefined **local_408;
  long local_400;
  undefined **local_3f8 [5];
  undefined **local_3d0;
  undefined8 local_3c8;
  undefined **local_3c0;
  long local_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined7 uStack_398;
  undefined1 local_391;
  undefined7 uStack_390;
  long *local_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined7 uStack_368;
  undefined1 local_361;
  undefined7 uStack_360;
  long *local_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined7 uStack_338;
  undefined1 local_331;
  undefined7 uStack_330;
  long *local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined7 uStack_308;
  undefined1 local_301;
  undefined7 uStack_300;
  long *local_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined7 uStack_2d8;
  undefined1 local_2d1;
  undefined7 uStack_2d0;
  long *local_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined7 uStack_2a8;
  undefined1 local_2a1;
  undefined7 uStack_2a0;
  long *local_298;
  undefined1 auStack_290 [40];
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined7 uStack_250;
  undefined1 local_249;
  undefined7 uStack_248;
  undefined8 local_240;
  undefined8 *local_238;
  undefined **local_230;
  long alStack_228 [4];
  undefined **local_208;
  undefined8 local_200;
  undefined **local_1f8;
  long local_1f0;
  undefined **local_1e8 [5];
  undefined **local_1c0;
  undefined8 local_1b8;
  undefined **local_1b0;
  long local_1a8;
  
  puVar1 = operator_new(8);
  lVar4 = *(long *)this;
  *puVar1 = 0;
  local_3c8 = *(undefined8 *)(this + *(long *)(lVar4 + -0x18) + 8);
  local_3b8 = *(long *)(this + *(long *)(lVar4 + -0x18) + 0x18);
  local_3d0 = (undefined **)&DAT_013a97e0;
  if (local_3b8 != 0) {
    *(int *)(local_3b8 + 4) = *(int *)(local_3b8 + 4) + 1;
  }
  local_3c0 = &PTR_FUN_013a97c0;
                    /* try { // try from 0088521c to 00885237 has its CatchHandler @ 00885e5c */
  local_238 = puVar1;
  FUN_012a0f98(local_3f8,&PTR_PTR_013c6338,this);
  local_388 = (long *)0x0;
  local_208 = (undefined **)&DAT_013a97e0;
  uStack_3a8 = 0;
  local_3b0 = 0;
  uStack_398 = 0;
  uStack_3a0 = 0;
  local_391 = 0;
  uStack_390 = 0;
  local_200 = local_3c8;
  local_3f8[0] = &PTR_LAB_013c62f8;
  local_3d0 = &PTR_LAB_013c6320;
  local_1f0 = local_3b8;
  if (local_3b8 != 0) {
    *(int *)(local_3b8 + 4) = *(int *)(local_3b8 + 4) + 1;
  }
  local_1f8 = &PTR_FUN_013a97c0;
                    /* try { // try from 00885294 to 008852a3 has its CatchHandler @ 00885e40 */
  FUN_012a0f98(&local_230,&PTR_PTR_013c6338,local_3f8);
  local_230 = &PTR_LAB_013c62f8;
  local_208 = &PTR_LAB_013c6320;
  if (local_388 != (long *)0x0) {
                    /* try { // try from 008852c4 to 008852cb has its CatchHandler @ 00885bc8 */
    (**(code **)(*local_388 + 0x18))(local_388,&local_3b0);
    local_388 = (long *)0x0;
  }
  local_1b8 = *(undefined8 *)((long)alStack_228 + (long)local_230[-3]);
  local_1c0 = (undefined **)&DAT_013a97e0;
  local_1a8 = *(long *)((long)alStack_228 + (long)(local_230[-3] + 0x10));
  if (local_1a8 != 0) {
    *(int *)(local_1a8 + 4) = *(int *)(local_1a8 + 4) + 1;
  }
  local_1b0 = &PTR_FUN_013a97c0;
                    /* try { // try from 00885310 to 0088531f has its CatchHandler @ 00885e24 */
  FUN_012a0f98(local_1e8,&PTR_PTR_013c6338,&local_230);
  local_1e8[0] = &PTR_LAB_013c62f8;
  local_1c0 = &PTR_LAB_013c6320;
                    /* try { // try from 00885330 to 0088533b has its CatchHandler @ 00885e20 */
  local_388 = (long *)FUN_00891484(local_1e8);
  local_1c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1b0);
  local_208 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1f8);
  local_410 = *(undefined8 *)(this + *(long *)(*(long *)this + -0x18) + 8);
  local_400 = *(long *)(this + *(long *)(*(long *)this + -0x18) + 0x18);
  local_418 = (undefined **)&DAT_013a97e0;
  if (local_400 != 0) {
    *(int *)(local_400 + 4) = *(int *)(local_400 + 4) + 1;
  }
  local_408 = &PTR_FUN_013a97c0;
                    /* try { // try from 0088539c to 008853ab has its CatchHandler @ 00885e18 */
  FUN_012a0f98(local_440,&PTR_PTR_013c6338,this);
  local_440[0] = &PTR_LAB_013c62f8;
  local_418 = &PTR_LAB_013c6320;
  local_208 = (undefined **)&DAT_013a97e0;
  uStack_360 = 0;
  local_200 = local_410;
  uStack_378 = 0;
  local_380 = 0;
  uStack_368 = 0;
  local_361 = 0;
  uStack_370 = 0;
  local_358 = (long *)0x0;
  local_1f0 = local_400;
  if (local_400 != 0) {
    *(int *)(local_400 + 4) = *(int *)(local_400 + 4) + 1;
  }
  local_1f8 = &PTR_FUN_013a97c0;
                    /* try { // try from 00885404 to 00885413 has its CatchHandler @ 00885dfc */
  FUN_012a0f98(&local_230,&PTR_PTR_013c6338,local_440);
  local_230 = &PTR_LAB_013c62f8;
  local_208 = &PTR_LAB_013c6320;
  if (local_358 != (long *)0x0) {
                    /* try { // try from 00885434 to 0088543b has its CatchHandler @ 00885bc4 */
    (**(code **)(*local_358 + 0x18))(local_358,&local_380);
    local_358 = (long *)0x0;
  }
  local_1b8 = *(undefined8 *)((long)alStack_228 + (long)local_230[-3]);
  local_1c0 = (undefined **)&DAT_013a97e0;
  local_1a8 = *(long *)((long)alStack_228 + (long)(local_230[-3] + 0x10));
  if (local_1a8 != 0) {
    *(int *)(local_1a8 + 4) = *(int *)(local_1a8 + 4) + 1;
  }
  local_1b0 = &PTR_FUN_013a97c0;
                    /* try { // try from 00885480 to 0088548f has its CatchHandler @ 00885de0 */
  FUN_012a0f98(local_1e8,&PTR_PTR_013c6338,&local_230);
  local_1e8[0] = &PTR_LAB_013c62f8;
  local_1c0 = &PTR_LAB_013c6320;
                    /* try { // try from 008854a0 to 008854ab has its CatchHandler @ 00885ddc */
  local_358 = (long *)FUN_00891b80(local_1e8);
  local_1c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1b0);
  local_208 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1f8);
  local_458 = *(undefined8 *)(this + *(long *)(*(long *)this + -0x18) + 8);
  local_448 = *(long *)(this + *(long *)(*(long *)this + -0x18) + 0x18);
  local_460 = (undefined **)&DAT_013a97e0;
  if (local_448 != 0) {
    *(int *)(local_448 + 4) = *(int *)(local_448 + 4) + 1;
  }
  local_450 = &PTR_FUN_013a97c0;
                    /* try { // try from 00885508 to 0088551b has its CatchHandler @ 00885dd4 */
  FUN_012a0f98(local_488,&PTR_PTR_013c6338,this);
  local_488[0] = &PTR_LAB_013c62f8;
  local_460 = &PTR_LAB_013c6320;
  local_208 = (undefined **)&DAT_013a97e0;
  uStack_330 = 0;
  local_200 = local_458;
  uStack_348 = 0;
  local_350 = 0;
  uStack_338 = 0;
  local_331 = 0;
  uStack_340 = 0;
  local_328 = (long *)0x0;
  local_1f0 = local_448;
  if (local_448 != 0) {
    *(int *)(local_448 + 4) = *(int *)(local_448 + 4) + 1;
  }
  local_1f8 = &PTR_FUN_013a97c0;
                    /* try { // try from 00885574 to 00885583 has its CatchHandler @ 00885db8 */
  FUN_012a0f98(&local_230,&PTR_PTR_013c6338,local_488);
  local_230 = &PTR_LAB_013c62f8;
  local_208 = &PTR_LAB_013c6320;
  if (local_328 != (long *)0x0) {
                    /* try { // try from 008855a4 to 008855ab has its CatchHandler @ 00885bc0 */
    (**(code **)(*local_328 + 0x18))(local_328,&local_350);
    local_328 = (long *)0x0;
  }
  local_1b8 = *(undefined8 *)((long)alStack_228 + (long)local_230[-3]);
  local_1c0 = (undefined **)&DAT_013a97e0;
  local_1a8 = *(long *)((long)alStack_228 + (long)(local_230[-3] + 0x10));
  if (local_1a8 != 0) {
    *(int *)(local_1a8 + 4) = *(int *)(local_1a8 + 4) + 1;
  }
  local_1b0 = &PTR_FUN_013a97c0;
                    /* try { // try from 008855f0 to 008855ff has its CatchHandler @ 00885d9c */
  FUN_012a0f98(local_1e8,&PTR_PTR_013c6338,&local_230);
  local_1e8[0] = &PTR_LAB_013c62f8;
  local_1c0 = &PTR_LAB_013c6320;
                    /* try { // try from 00885610 to 0088561b has its CatchHandler @ 00885d98 */
  local_328 = (long *)FUN_00892030(local_1e8);
  local_1c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1b0);
  local_208 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1f8);
  local_4a0 = *(undefined8 *)(this + *(long *)(*(long *)this + -0x18) + 8);
  local_490 = *(long *)(this + *(long *)(*(long *)this + -0x18) + 0x18);
  local_4a8 = (undefined **)&DAT_013a97e0;
  if (local_490 != 0) {
    *(int *)(local_490 + 4) = *(int *)(local_490 + 4) + 1;
  }
  local_498 = &PTR_FUN_013a97c0;
                    /* try { // try from 00885678 to 0088568b has its CatchHandler @ 00885d1c */
  FUN_012a0f98(local_4d0,&PTR_PTR_013c6338,this);
  local_4d0[0] = &PTR_LAB_013c62f8;
  local_4a8 = &PTR_LAB_013c6320;
  local_208 = (undefined **)&DAT_013a97e0;
  uStack_300 = 0;
  local_200 = local_4a0;
  uStack_318 = 0;
  local_320 = 0;
  uStack_308 = 0;
  local_301 = 0;
  uStack_310 = 0;
  local_2f8 = (long *)0x0;
  local_1f0 = local_490;
  if (local_490 != 0) {
    *(int *)(local_490 + 4) = *(int *)(local_490 + 4) + 1;
  }
  local_1f8 = &PTR_FUN_013a97c0;
                    /* try { // try from 008856e4 to 008856f3 has its CatchHandler @ 00885d00 */
  FUN_012a0f98(&local_230,&PTR_PTR_013c6338,local_4d0);
  local_230 = &PTR_LAB_013c62f8;
  local_208 = &PTR_LAB_013c6320;
  if (local_2f8 != (long *)0x0) {
                    /* try { // try from 00885714 to 0088571b has its CatchHandler @ 00885bbc */
    (**(code **)(*local_2f8 + 0x18))(local_2f8,&local_320);
    local_2f8 = (long *)0x0;
  }
  local_1b8 = *(undefined8 *)((long)alStack_228 + (long)local_230[-3]);
  local_1c0 = (undefined **)&DAT_013a97e0;
  local_1a8 = *(long *)((long)alStack_228 + (long)(local_230[-3] + 0x10));
  if (local_1a8 != 0) {
    *(int *)(local_1a8 + 4) = *(int *)(local_1a8 + 4) + 1;
  }
  local_1b0 = &PTR_FUN_013a97c0;
                    /* try { // try from 00885760 to 0088576f has its CatchHandler @ 00885ce4 */
  FUN_012a0f98(local_1e8,&PTR_PTR_013c6338,&local_230);
  local_1e8[0] = &PTR_LAB_013c62f8;
  local_1c0 = &PTR_LAB_013c6320;
                    /* try { // try from 00885784 to 0088578f has its CatchHandler @ 00885ce0 */
  local_2f8 = (long *)FUN_008923b4(local_1e8);
  local_1c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1b0);
  local_208 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1f8);
  local_4e8 = *(undefined8 *)(this + *(long *)(*(long *)this + -0x18) + 8);
  local_4d8 = *(long *)(this + *(long *)(*(long *)this + -0x18) + 0x18);
  local_4f0 = (undefined **)&DAT_013a97e0;
  if (local_4d8 != 0) {
    *(int *)(local_4d8 + 4) = *(int *)(local_4d8 + 4) + 1;
  }
  local_4e0 = &PTR_FUN_013a97c0;
                    /* try { // try from 008857ec to 008857fb has its CatchHandler @ 00885cbc */
  FUN_012a0f98(local_518,&PTR_PTR_013c6338,this);
  local_518[0] = &PTR_LAB_013c62f8;
  local_4f0 = &PTR_LAB_013c6320;
  local_208 = (undefined **)&DAT_013a97e0;
  uStack_2d0 = 0;
  local_200 = local_4e8;
  uStack_2e8 = 0;
  local_2f0 = 0;
  uStack_2d8 = 0;
  local_2d1 = 0;
  uStack_2e0 = 0;
  local_2c8 = (long *)0x0;
  local_1f0 = local_4d8;
  if (local_4d8 != 0) {
    *(int *)(local_4d8 + 4) = *(int *)(local_4d8 + 4) + 1;
  }
  local_1f8 = &PTR_FUN_013a97c0;
                    /* try { // try from 00885854 to 00885863 has its CatchHandler @ 00885ca0 */
  FUN_012a0f98(&local_230,&PTR_PTR_013c6338,local_518);
  local_230 = &PTR_LAB_013c62f8;
  local_208 = &PTR_LAB_013c6320;
  if (local_2c8 != (long *)0x0) {
                    /* try { // try from 00885884 to 0088588b has its CatchHandler @ 00885bb8 */
    (**(code **)(*local_2c8 + 0x18))(local_2c8,&local_2f0);
    local_2c8 = (long *)0x0;
  }
  local_1b8 = *(undefined8 *)((long)alStack_228 + (long)local_230[-3]);
  local_1c0 = (undefined **)&DAT_013a97e0;
  local_1a8 = *(long *)((long)alStack_228 + (long)(local_230[-3] + 0x10));
  if (local_1a8 != 0) {
    *(int *)(local_1a8 + 4) = *(int *)(local_1a8 + 4) + 1;
  }
  local_1b0 = &PTR_FUN_013a97c0;
                    /* try { // try from 008858d0 to 008858df has its CatchHandler @ 00885c84 */
  FUN_012a0f98(local_1e8,&PTR_PTR_013c6338,&local_230);
  local_1e8[0] = &PTR_LAB_013c62f8;
  local_1c0 = &PTR_LAB_013c6320;
                    /* try { // try from 008858f0 to 008858fb has its CatchHandler @ 00885c80 */
  local_2c8 = (long *)FUN_00892738(local_1e8);
  local_1c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1b0);
  local_208 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1f8);
  local_530 = *(undefined8 *)(this + *(long *)(*(long *)this + -0x18) + 8);
  local_520 = *(long *)(this + *(long *)(*(long *)this + -0x18) + 0x18);
  local_538 = (undefined **)&DAT_013a97e0;
  if (local_520 != 0) {
    *(int *)(local_520 + 4) = *(int *)(local_520 + 4) + 1;
  }
  local_528 = &PTR_FUN_013a97c0;
                    /* try { // try from 00885958 to 00885967 has its CatchHandler @ 00885c5c */
  FUN_012a0f98(local_560,&PTR_PTR_013c6338,this);
  local_560[0] = &PTR_LAB_013c62f8;
  local_538 = &PTR_LAB_013c6320;
  local_208 = (undefined **)&DAT_013a97e0;
  uStack_2a0 = 0;
  local_200 = local_530;
  uStack_2b8 = 0;
  local_2c0 = 0;
  uStack_2a8 = 0;
  local_2a1 = 0;
  uStack_2b0 = 0;
  local_298 = (long *)0x0;
  local_1f0 = local_520;
  if (local_520 != 0) {
    *(int *)(local_520 + 4) = *(int *)(local_520 + 4) + 1;
  }
  local_1f8 = &PTR_FUN_013a97c0;
                    /* try { // try from 008859c0 to 008859cf has its CatchHandler @ 00885c40 */
  FUN_012a0f98(&local_230,&PTR_PTR_013c6338,local_560);
  local_230 = &PTR_LAB_013c62f8;
  local_208 = &PTR_LAB_013c6320;
  if (local_298 != (long *)0x0) {
                    /* try { // try from 008859f0 to 008859f7 has its CatchHandler @ 00885bb4 */
    (**(code **)(*local_298 + 0x18))(local_298,&local_2c0);
    local_298 = (long *)0x0;
  }
  local_1b8 = *(undefined8 *)((long)alStack_228 + (long)local_230[-3]);
  local_1c0 = (undefined **)&DAT_013a97e0;
  local_1a8 = *(long *)((long)alStack_228 + (long)(local_230[-3] + 0x10));
  if (local_1a8 != 0) {
    *(int *)(local_1a8 + 4) = *(int *)(local_1a8 + 4) + 1;
  }
  local_1b0 = &PTR_FUN_013a97c0;
                    /* try { // try from 00885a3c to 00885a4b has its CatchHandler @ 00885c24 */
  FUN_012a0f98(local_1e8,&PTR_PTR_013c6338,&local_230);
  local_1e8[0] = &PTR_LAB_013c62f8;
  local_1c0 = &PTR_LAB_013c6320;
                    /* try { // try from 00885a5c to 00885a67 has its CatchHandler @ 00885c20 */
  local_298 = (long *)FUN_00892ac4(local_1e8);
  local_1c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1b0);
  local_208 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1f8);
                    /* try { // try from 00885a98 to 00885a9f has its CatchHandler @ 00885c10 */
  FUN_00658674(auStack_290,param_2);
  local_240 = 0;
  local_538 = (undefined **)&DAT_013a97e0;
  uStack_248 = 0;
  uStack_260 = 0;
  local_268 = 0;
  uStack_250 = 0;
  local_249 = 0;
  uStack_258 = 0;
  FUN_0126cb58(&local_528);
  local_4f0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_4e0);
  local_4a8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_498);
  local_460 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_450);
  local_418 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_408);
  local_3d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_3c0);
                    /* try { // try from 00885b14 to 00885b1b has its CatchHandler @ 00885c00 */
  pMVar2 = operator_new(0x1e0);
                    /* try { // try from 00885b20 to 00885b2b has its CatchHandler @ 00885bf0 */
  FUN_008937bc(local_1e8,&local_3b0);
                    /* try { // try from 00885b30 to 00885b37 has its CatchHandler @ 00885be0 */
  ManagerUsecaseJNI::fromJni(param_1,extraout_x1);
                    /* try { // try from 00885b38 to 00885b47 has its CatchHandler @ 00885bdc */
  Softphone::IPC::Manager::Manager(pMVar2,local_1e8,&local_230);
  FUN_00885fac(local_1e8);
  pMVar3 = (Manager *)*puVar1;
  *puVar1 = pMVar2;
  if ((pMVar3 != pMVar2) && (pMVar3 != (Manager *)0x0)) {
    (**(code **)(*(long *)pMVar3 + 8))();
  }
  local_238 = (undefined8 *)0x0;
                    /* try { // try from 00885b78 to 00885b8b has its CatchHandler @ 00885bcc */
  FUN_012a1420(this,puVar1,&LAB_00893a98);
  FUN_00885fac(&local_3b0);
  return;
}

