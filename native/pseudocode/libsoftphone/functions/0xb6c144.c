// rea decompile_all
// name: FUN_00b6c144
// address: 0xb6c144
// body: available
// range: 0xb6c144-0xb6c38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6c144(long *param_1)

{
  undefined **ppuVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined **local_c0;
  ulong uStack_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined **local_90;
  undefined1 auStack_88 [8];
  code *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined8 local_68;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined7 uStack_48;
  undefined4 local_41;
  undefined4 uStack_3d;
  undefined ***local_38;
  
  if (*(char *)((long)param_1 + 0x21) != '\0' || (char)param_1[4] != '\0') {
    lVar4 = param_1[2];
    if (lVar4 != 0) {
      uStack_3d = 0;
      local_38 = (undefined ***)0x0;
      lStack_58 = 0;
      local_60 = (undefined **)0x0;
      uStack_48 = 0;
      local_41 = 0;
      local_50 = (code *)0x0;
                    /* try { // try from 00b6c194 to 00b6c19b has its CatchHandler @ 00b6c3b4 */
      (**(code **)(*(long *)param_1[1] + 200))((long *)param_1[1],&local_60);
      if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00b6c1ac to 00b6c1b3 has its CatchHandler @ 00b6c394 */
        (**(code **)((long)*local_38 + 0x18))(local_38,&local_60);
      }
      plVar2 = (long *)param_1[2];
      param_1[2] = 0;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x10))();
      }
    }
    (**(code **)(*param_1 + 0x38))(param_1);
    local_90 = (undefined **)(auStack_88 + 4);
    auStack_88 = (undefined1  [8])0x0;
                    /* try { // try from 00b6c1e8 to 00b6c213 has its CatchHandler @ 00b6c3c8 */
    uVar3 = FUN_0108f990(0);
    FUN_01092bb8(&local_60,
                 "/builds/master/acrobits/libsoftphone/shared/BridgeControllerWithRinging.cpp",
                 0x7b0000004b,&local_90,0,uVar3);
    FUN_0121c4d4(&local_90);
    ppuVar1 = local_60;
    if (local_60 != (undefined **)0x0) {
      local_90 = (undefined **)0x0;
      auStack_88 = (undefined1  [8])((ulong)auStack_88 & 0xffffffff00000000);
      uStack_e8 = 3;
      local_f0 = &DAT_0029b1fb;
      uStack_a8 = CONCAT44(uStack_e4,3);
      local_a0 = 0;
      uStack_98 = 0;
      local_b0 = &DAT_0029b1fb;
                    /* try { // try from 00b6c250 to 00b6c2b3 has its CatchHandler @ 00b6c3dc */
      FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
      ppuVar1 = ppuVar1 + 8;
      uStack_b8 = (ulong)auStack_88;
      local_c0 = local_90;
      FUN_0117db64(ppuVar1,&local_c0);
      uStack_d8 = CONCAT44(uStack_94,uStack_98);
      local_c8 = 0x2a;
      local_d0 = "Set Ringing off from ControllerWithRinging";
      local_e0 = local_a0;
      FUN_0117d7a0(ppuVar1,&local_d0,&local_e0);
      FUN_0117dc58(ppuVar1,&local_f0);
    }
    FUN_0109275c(&local_60);
    (**(code **)(*(long *)param_1[3] + 0x18))();
    plVar2 = (long *)param_1[3];
    param_1[3] = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
      plVar2 = (long *)param_1[3];
      param_1[3] = 0;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))();
      }
    }
    *(undefined2 *)(param_1 + 4) = 0;
    if (lVar4 != 0) {
      auStack_88 = (undefined1  [8])param_1[1];
      uStack_6c = 0;
      uStack_70 = 0;
      local_90 = &PTR_LAB_013db120;
      local_60 = &PTR_LAB_013db120;
      local_38 = &local_60;
      local_80 = FUN_00b94698;
      uStack_78 = 0;
      uStack_3d = 0;
      local_50 = FUN_00b94698;
      uStack_48 = 0;
      local_41 = 0;
      local_68 = 0;
                    /* try { // try from 00b6c344 to 00b6c35b has its CatchHandler @ 00b6c398 */
      lStack_58 = (long)auStack_88;
      FUN_00904750(&local_60,0,0,param_1,0);
      if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00b6c36c to 00b6c373 has its CatchHandler @ 00b6c390 */
        (*(code *)(*local_38)[3])(local_38,&local_60);
      }
      FUN_00b95d78(param_1[1]);
    }
  }
  return;
}

