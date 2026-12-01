// rea decompile_all
// name: FUN_00d0af08
// address: 0xd0af08
// body: available
// range: 0xd0af08-0xd0b197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d0af08(undefined8 *param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  ulong uStack_68;
  undefined **local_60;
  undefined1 local_58 [8];
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(&local_60,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x30000000036,
               param_1 + 1,0,uVar2);
  ppuVar1 = local_60;
  if (local_60 != (undefined **)0x0) {
    local_70 = (char *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = 0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d0af8c to 00d0afef has its CatchHandler @ 00d0b1fc */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    ppuVar1 = ppuVar1 + 8;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(ppuVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x23;
    local_b0 = "Rtp::Private::NetworkZrtp::startNow";
    local_c0 = local_80;
    FUN_0117d7a0(ppuVar1,&local_b0,&local_c0);
    FUN_0117dc58(ppuVar1,&local_d0);
  }
  FUN_0109275c(&local_60);
  if (*(int *)(param_1 + 0x66) == 7) {
    lVar4 = *(long *)*param_1;
    if ((((*(int *)(lVar4 + 0x588) == 0) || (*(int *)(lVar4 + 0x598) == 0)) ||
        (*(int *)(lVar4 + 0x59c) == 0)) ||
       ((*(int *)(lVar4 + 0x5a0) == 0 || (*(int *)(lVar4 + 0x5a4) == 0)))) {
      local_70 = "/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp";
      local_60 = (undefined **)(local_58 + 4);
      uStack_68 = 0x31300000036;
      local_58 = (undefined1  [8])0x0;
                    /* try { // try from 00d0b168 to 00d0b17b has its CatchHandler @ 00d0b198 */
      FUN_00d0cd88(param_1,0x20,&local_70,&local_60);
      FUN_0121c4d4(&local_60);
      return;
    }
    local_60 = *(undefined ***)(lVar4 + 0x590);
    local_58._0_4_ = *(int *)(lVar4 + 0x588);
    FUN_00b1a8e4(param_1 + 0xd6,&local_60);
    *(undefined8 *)((long)param_1 + 0x324) = *(undefined8 *)(lVar4 + 0x598);
    *(undefined4 *)((long)param_1 + 0x32c) = *(undefined4 *)(lVar4 + 0x5a0);
    *(undefined4 *)((long)param_1 + 0x334) = *(undefined4 *)(lVar4 + 0x5a4);
  }
  FUN_00d0acec(param_1,3);
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00d0cf88(param_1,param_2);
  }
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013e5db8;
  local_38 = &local_60;
  local_50 = &LAB_00d0d880;
  uStack_48 = 0;
  local_58 = (undefined1  [8])param_1;
                    /* try { // try from 00d0b0b0 to 00d0b0b7 has its CatchHandler @ 00d0b1e8 */
  plVar3 = operator_new(0x48);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  plVar3[8] = 0;
  *plVar3 = (long)&PTR_LAB_013ccaa8;
  plVar3[4] = 0;
  plVar3[3] = 0;
  plVar3[6] = 0;
  plVar3[5] = 0;
  *(undefined8 *)((long)plVar3 + 0x37) = 0;
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00d0b104 to 00d0b107 has its CatchHandler @ 00d0b1ac */
    lVar4 = (*(code *)(*local_38)[2])();
    plVar3[8] = lVar4;
  }
  plVar3[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp";
  plVar3[2] = 0x31e00000036;
                    /* try { // try from 00d0b120 to 00d0b12b has its CatchHandler @ 00d0b1bc */
  local_d8 = plVar3;
  FUN_0109ee68(param_1 + 0x1a,&local_d8,0x32);
  if (local_d8 != (long *)0x0) {
    (**(code **)(*local_d8 + 8))();
  }
  return;
}

