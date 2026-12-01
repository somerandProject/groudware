// rea decompile_all
// name: FUN_00e839a0
// address: 0xe839a0
// body: available
// range: 0xe839a0-0xe83b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e839a0(long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(&local_60,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x16890000002e,
               param_1 + 0x40,0,uVar1);
  if (local_60 != (undefined **)0x0) {
                    /* try { // try from 00e839f4 to 00e83a93 has its CatchHandler @ 00e83b88 */
    plVar2 = (long *)FUN_00e73008(param_1,&local_60);
    lVar5 = *plVar2;
    local_70 = 0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    uStack_68 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    lVar5 = lVar5 + 0x40;
    local_a0 = local_70;
    FUN_0117db64(lVar5,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x2d;
    local_b0 = "Siphone::Call<Xmpp>::incomingCallStateChanged";
    local_c0 = local_80;
    FUN_0117d7a0(lVar5,&local_b0,&local_c0);
    FUN_0117dc58(lVar5,&local_d0);
  }
  FUN_0109275c(&local_60);
  lVar5 = *(long *)(param_1 + 0x278);
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013e9738;
  local_50 = FUN_00e839a0;
  uStack_48 = 0;
  lStack_58 = param_1;
  local_38 = &local_60;
                    /* try { // try from 00e83ac8 to 00e83acf has its CatchHandler @ 00e83b74 */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00e83b1c to 00e83b1f has its CatchHandler @ 00e83b64 */
    lVar3 = (*(code *)(*local_38)[2])();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar2[2] = 0x168e0000002e;
  plVar4 = *(long **)(lVar5 + 0x20);
  *(long **)(lVar5 + 0x20) = plVar2;
  if ((plVar4 != plVar2) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
  return;
}

