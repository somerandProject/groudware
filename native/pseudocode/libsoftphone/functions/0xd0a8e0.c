// rea decompile_all
// name: FUN_00d0a8e0
// address: 0xd0a8e0
// body: available
// range: 0xd0a8e0-0xd0ab07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d0a8e0(undefined8 *param_1,undefined4 param_2)

{
  undefined **ppuVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  pthread_mutex_t *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  pthread_mutex_t *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined **local_60;
  undefined8 *puStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(&local_60,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x1fe00000036,
               param_1 + 1,0,uVar2);
  ppuVar1 = local_60;
  if (local_60 != (undefined **)0x0) {
    local_70 = (pthread_mutex_t *)0x0;
    uStack_68 = 0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = 0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d0a964 to 00d0a9c7 has its CatchHandler @ 00d0ab44 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    ppuVar1 = ppuVar1 + 8;
    local_a0 = local_70;
    FUN_0117db64(ppuVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x20;
    local_b0 = "Rtp::Private::NetworkZrtp::start";
    local_c0 = local_80;
    FUN_0117d7a0(ppuVar1,&local_b0,&local_c0);
    FUN_0117dc58(ppuVar1,&local_d0);
  }
  FUN_0109275c(&local_60);
  FUN_0132b0e0(&local_70,param_1 + 9);
  *(undefined4 *)(param_1 + 8) = param_2;
  if ((*(int *)(param_1 + 0x66) == 7) &&
     ((((lVar5 = *(long *)*param_1, *(int *)(lVar5 + 0x588) == 0 || (*(int *)(lVar5 + 0x598) == 0))
       || (*(int *)(lVar5 + 0x59c) == 0)) ||
      ((*(int *)(lVar5 + 0x5a0) == 0 || (*(int *)(lVar5 + 0x5a4) == 0)))))) {
    uStack_3c = 0;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013e5db8;
    local_38 = &local_60;
    local_50 = &LAB_00d0aba8;
    uStack_48 = 0;
    puStack_58 = param_1;
                    /* try { // try from 00d0aa54 to 00d0aa5b has its CatchHandler @ 00d0ab18 */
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
                    /* try { // try from 00d0aaa8 to 00d0aaab has its CatchHandler @ 00d0ab08 */
      lVar5 = (*(code *)(*local_38)[2])();
      plVar3[8] = lVar5;
    }
    plVar4 = (long *)param_1[7];
    param_1[7] = plVar3;
    plVar3[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp";
    plVar3[2] = 0x21000000036;
    if ((plVar4 != plVar3) && (plVar4 != (long *)0x0)) {
      (**(code **)(*plVar4 + 8))();
    }
                    /* try { // try from 00d0aadc to 00d0aae7 has its CatchHandler @ 00d0ab2c */
    FUN_00d0acec(param_1,2);
  }
  else {
                    /* try { // try from 00d0aa1c to 00d0aa27 has its CatchHandler @ 00d0ab2c */
    FUN_00d0af08(param_1,&local_70);
  }
                    /* try { // try from 00d0aaec to 00d0aaef has its CatchHandler @ 00d0ab28 */
  pthread_mutex_unlock(local_70);
  return param_1;
}

