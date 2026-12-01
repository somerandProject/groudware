// rea decompile_all
// name: FUN_00e739d8
// address: 0xe739d8
// body: available
// range: 0xe739d8-0xe73b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e739d8(long param_1,ulong param_2)

{
  undefined8 uVar1;
  long *plVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  long local_e0 [6];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar4 = (uint)param_2;
  if (*(uint *)(param_1 + 0x60) != uVar4) {
    uVar1 = FUN_0108f990(0);
    FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x5300000002e,
                 param_1 + 0x40,0,uVar1);
    if (local_e0[0] != 0) {
                    /* try { // try from 00e73a3c to 00e73adf has its CatchHandler @ 00e73b84 */
      plVar2 = (long *)FUN_00e73008(param_1,local_e0);
      lVar5 = *plVar2;
      local_50 = (char *)0x0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = 3;
      uStack_64 = uStack_a4;
      uStack_48 = 0;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar5 = lVar5 + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar5,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x25;
      local_90 = "Siphone::Private::BasicCall::setState";
      local_a0 = local_60;
      FUN_0117d7a0(lVar5,&local_90,&local_a0);
      FUN_0117dc58(lVar5,&local_b0);
      if (uVar4 < 0x10) {
        local_70 = *(undefined **)
                    ((long)&PTR_s_IncomingActive_013e97a8 +
                    (-(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3));
        uVar3 = *(undefined4 *)
                 (&DAT_002d9fd8 +
                 (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2));
      }
      else {
        uVar3 = 3;
        local_70 = &DAT_002873af;
      }
      _uStack_68 = CONCAT44(uStack_64,uVar3);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      uStack_48 = 10;
      local_50 = "Next State";
                    /* try { // try from 00e73b40 to 00e73b53 has its CatchHandler @ 00e73b80 */
      FUN_008bcf9c(plVar2,&local_50,&local_60,&local_70);
    }
    FUN_0109275c(local_e0);
    *(uint *)(param_1 + 0x60) = uVar4;
    FUN_0109f05c(param_1 + 0x90);
  }
  return;
}

