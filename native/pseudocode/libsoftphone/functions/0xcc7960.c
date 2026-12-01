// rea decompile_all
// name: FUN_00cc7960
// address: 0xcc7960
// body: available
// range: 0xcc7960-0xcc7ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc7960(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (*(int *)(param_1 + 0x160) != 5) {
    *(undefined8 *)(param_1 + 0x130) = param_2;
    *(undefined8 *)(param_1 + 0x138) = param_3;
    uVar2 = *param_4;
    *(undefined8 *)(param_1 + 0x148) = param_4[1];
    *(undefined8 *)(param_1 + 0x140) = uVar2;
    FUN_0121cbc8(param_1 + 0x150,param_5,0,0x7fffffff);
    uVar2 = FUN_0108f990(0);
    FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0x42200000030,
                 param_1 + 0x10,0,uVar2);
    if (local_d0[0] != 0) {
      local_40 = (char *)0x0;
      uStack_38 = 0;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 00cc7a08 to 00cc7a6b has its CatchHandler @ 00cc7afc */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      uStack_68 = CONCAT44(uStack_34,uStack_38);
      lVar1 = local_d0[0] + 0x40;
      local_70 = local_40;
      FUN_0117db64(lVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x21;
      local_80 = "Msrp::Core::Shared::setStateError";
      local_90 = local_50;
      FUN_0117d7a0(lVar1,&local_80,&local_90);
      FUN_0117dc58(lVar1,&local_a0);
      local_60 = (undefined *)((long)&uStack_58 + 4);
      uStack_58 = 0;
                    /* try { // try from 00cc7a7c to 00cc7a83 has its CatchHandler @ 00cc7aec */
      FUN_0107ea08(param_1 + 0x130,&local_60);
      local_50 = &DAT_0029b1fb;
      uStack_38 = 5;
      local_40 = "Error";
      uStack_48 = 3;
                    /* try { // try from 00cc7aa4 to 00cc7ab7 has its CatchHandler @ 00cc7ae8 */
      FUN_008ad3f0(local_d0,&local_40,&local_50,&local_60);
      FUN_0121c4d4(&local_60);
    }
    FUN_0109275c(local_d0);
    FUN_00cc75b4(param_1,5);
  }
  return;
}

