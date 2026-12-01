// rea decompile_all
// name: FUN_00c92e90
// address: 0xc92e90
// body: available
// range: 0xc92e90-0xc9344b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc93448 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c92e90(undefined8 *param_1)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined **local_1e8;
  char *local_1e0;
  undefined8 local_1d8;
  undefined7 uStack_1d0;
  undefined1 local_1c9;
  undefined7 uStack_1c8;
  undefined ***local_1c0;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  char *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined8 uStack_78;
  
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[0xe] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[0xd] = 0;
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
  *(undefined8 *)((long)param_1 + 0x47) = 0;
  param_1[0xb] = 0;
  *(undefined4 *)((long)param_1 + 0x5f) = 0;
                    /* try { // try from 00c92ee4 to 00c92eeb has its CatchHandler @ 00c93554 */
  FUN_0132b014(param_1 + 0xf);
                    /* try { // try from 00c92ef0 to 00c92efb has its CatchHandler @ 00c9354c */
  FUN_0132b014(param_1 + 0x14);
                    /* try { // try from 00c92f00 to 00c92f0b has its CatchHandler @ 00c93544 */
  FUN_0132b014(param_1 + 0x19);
                    /* try { // try from 00c92f10 to 00c92f17 has its CatchHandler @ 00c9353c */
  FUN_0132b014(param_1 + 0x1e);
  *(undefined1 *)(param_1 + 0x2d) = 0;
  param_1[0x2b] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
                    /* try { // try from 00c92f30 to 00c92f37 has its CatchHandler @ 00c93534 */
  pvVar3 = operator_new(0x10);
                    /* try { // try from 00c92f3c to 00c92f3f has its CatchHandler @ 00c93524 */
  FUN_00ca116c();
  param_1[0x2e] = pvVar3;
  *(undefined4 *)(param_1 + 0x2f) = 0;
  *(undefined1 *)((long)param_1 + 0x17c) = 0;
  *(undefined1 *)((long)param_1 + 0x17d) = 0;
  *(undefined1 *)((long)param_1 + 0x17e) = 0;
  *(undefined1 *)(param_1 + 0x31) = 1;
  param_1[0x32] = 0;
                    /* try { // try from 00c92f64 to 00c92f6b has its CatchHandler @ 00c9351c */
  FUN_0132b014(param_1 + 0x33);
                    /* try { // try from 00c92f70 to 00c92f77 has its CatchHandler @ 00c93514 */
  FUN_0132b014(param_1 + 0x38);
  param_1[0x3d] = 0;
  param_1[0x4a] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
                    /* try { // try from 00c92fac to 00c92faf has its CatchHandler @ 00c934e0 */
  FUN_0132ae24(param_1 + 0x4b);
  param_1[0x57] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  *(undefined4 *)(param_1 + 0x62) = 0;
  lVar5 = DAT_014693a0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[100] = 0;
  param_1[99] = 0;
                    /* try { // try from 00c92ff8 to 00c93033 has its CatchHandler @ 00c93588 */
  (**(code **)(*(long *)(*(long *)(lVar5 + 0x130) + 0xc40) + 0x18))
            (&local_1e8,*(long *)(lVar5 + 0x130) + 0xc40);
  uVar2 = FUN_009cbc30(&local_1e8);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0xbf0) + 0x18))
            (&local_1e8,*(long *)(DAT_014693a0 + 0x130) + 0xbf0);
  uVar2 = FUN_009cbc30(&local_1e8);
  *(undefined4 *)((long)param_1 + 0x164) = uVar2;
  uStack_1c8 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1c9 = 0;
  local_1e8 = &PTR_LAB_013e3020;
  local_1e0 = (char *)0x0;
                    /* try { // try from 00c93054 to 00c9305b has its CatchHandler @ 00c934cc */
  local_1c0 = &local_1e8;
  FUN_00c9faec(param_1[0x2e],&local_1e8);
  if (local_1c0 != (undefined ***)0x0) {
                    /* try { // try from 00c9306c to 00c93073 has its CatchHandler @ 00c934c4 */
    (*(code *)(*local_1c0)[3])(local_1c0,&local_1e8);
  }
                    /* try { // try from 00c93074 to 00c9307b has its CatchHandler @ 00c93588 */
  FUN_00c936e0(param_1);
  local_80 = (char *)((long)&uStack_78 + 4);
  uStack_78 = 0;
                    /* try { // try from 00c93088 to 00c930b7 has its CatchHandler @ 00c93560 */
  uVar4 = FUN_0108f990(0);
  FUN_01092bb8(&local_1e8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
               0x590000004c,&local_80,0,uVar4);
  FUN_0121c4d4(&local_80);
  ppuVar1 = local_1e8;
  if (local_1e8 != (undefined **)0x0) {
    local_80 = (char *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (char *)0x0;
    uStack_88 = 0;
    local_a0 = "%{}";
                    /* try { // try from 00c930f8 to 00c9315b has its CatchHandler @ 00c93574 */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    ppuVar1 = ppuVar1 + 8;
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(ppuVar1,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x11;
    local_c0 = "Loading OpenSL...";
    local_d0 = local_90;
    FUN_0117d7a0(ppuVar1,&local_c0,&local_d0);
    FUN_0117dc58(ppuVar1,&local_e0);
  }
  FUN_0109275c(&local_1e8);
                    /* try { // try from 00c93164 to 00c9328f has its CatchHandler @ 00c93588 */
  FUN_00c92b70(1);
  local_c0 = "slCreateEngine";
  local_b8 = 0xe;
  if (DAT_0146aec8 == 0) {
    dlerror();
    DAT_0146aec8 = dlsym(DAT_0146aea0,"slCreateEngine");
    lVar5 = dlerror();
    if (lVar5 != 0) {
      uVar4 = __cxa_allocate_exception(0x108);
      local_a0 = "dlsym(\"%{}\") failed: %{}";
      uStack_98 = CONCAT44(uStack_98._4_4_,0x18);
      FUN_00a9dedc(&local_b0,lVar5);
                    /* try { // try from 00c933c0 to 00c933d3 has its CatchHandler @ 00c934b0 */
      FUN_00ca0904(&local_90,&local_a0,&local_c0,&local_b0);
      local_80 = "";
      if (local_90 != (char *)0x0) {
        local_80 = local_90;
      }
      uStack_78 = CONCAT44(uStack_78._4_4_,uStack_88);
      local_d0 = (char *)0x100000000000000;
                    /* try { // try from 00c93404 to 00c93413 has its CatchHandler @ 00c9348c */
      FUN_00ca00f8(&local_1e8,&local_80,&local_d0);
      local_1e0 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
      local_1d8 = 0x450000004c;
                    /* try { // try from 00c93424 to 00c9344b has its CatchHandler @ 00c9344c */
      FUN_00ca01e8(uVar4,&local_1e8);
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar4,&PTR_PTR_013e2e50,FUN_00ca0310);
    }
  }
  local_1e0 = (char *)CONCAT44(local_1e0._4_4_,0x1b);
  local_1e8 = (undefined **)0x2a2f66;
  FUN_00ca0618(&DAT_0146aea8,&local_1e8);
  uStack_78 = CONCAT44(uStack_78._4_4_,0x1f);
  local_80 = "SL_IID_ANDROIDSIMPLEBUFFERQUEUE";
  FUN_00ca0618(&DAT_0146aeb0,&local_80);
  uStack_88 = 0xd;
  local_90 = "SL_IID_ENGINE";
  FUN_00ca0618(&DAT_0146aed0,&local_90);
  uStack_98 = CONCAT44(uStack_98._4_4_,0xb);
  local_a0 = "SL_IID_PLAY";
  FUN_00ca0618(&DAT_0146aeb8,&local_a0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0xd);
  local_b0 = "SL_IID_RECORD";
  FUN_00ca0618(&DAT_0146aec0,&local_b0);
  uStack_c8 = CONCAT44(uStack_c8._4_4_,0x10);
  local_d0 = "SL_IID_BASSBOOST";
  FUN_00ca0618(&DAT_0146aed8,&local_d0);
  uVar6 = FUN_00c93c84();
  if ((uVar6 & 1) == 0) {
    local_80 = (char *)((long)&uStack_78 + 4);
    uStack_78 = 0;
                    /* try { // try from 00c932a0 to 00c932cb has its CatchHandler @ 00c934c8 */
    uVar4 = FUN_0108f990(0);
    FUN_01092c1c(&local_1e8,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0xd20000004c,&local_80,0,uVar4);
    FUN_0121c4d4(&local_80);
    ppuVar1 = local_1e8;
    if (local_1e8 != (undefined **)0x0) {
      local_80 = (char *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (char *)0x0;
      uStack_88 = 0;
      local_a0 = "%{}";
                    /* try { // try from 00c93308 to 00c9336b has its CatchHandler @ 00c9355c */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      ppuVar1 = ppuVar1 + 8;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(ppuVar1,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x1c;
      local_c0 = "Failed to initialize OpenSL!";
      local_d0 = local_90;
      FUN_0117d7a0(ppuVar1,&local_c0,&local_d0);
      FUN_0117dc58(ppuVar1,&local_e0);
    }
    FUN_0109275c(&local_1e8);
  }
  return;
}

