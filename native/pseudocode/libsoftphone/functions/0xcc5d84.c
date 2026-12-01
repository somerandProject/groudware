// rea decompile_all
// name: FUN_00cc5d84
// address: 0xcc5d84
// body: available
// range: 0xcc5d84-0xcc5f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc5d84(long param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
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
  
  iVar2 = *(int *)(param_1 + 0x188);
  if (iVar2 == *(int *)(param_1 + 0x18c)) {
    FUN_00cd3b50(param_1 + 0x180,iVar2,0,param_2,1);
  }
  else {
    *(undefined8 *)(*(long *)(param_1 + 0x180) + (long)iVar2 * 8) = param_2;
    *(int *)(param_1 + 0x188) = iVar2 + 1;
  }
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0x35300000030,
               param_1 + 0x10,0,uVar3);
  lVar1 = local_d0[0];
  if (local_d0[0] != 0) {
    local_40 = (char *)0x0;
    uStack_38 = 0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00cc5e3c to 00cc5f2b has its CatchHandler @ 00cc5f90 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar1 = lVar1 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x17;
    local_80 = "Msrp::Core::Shared::add";
    local_90 = local_50;
    FUN_0117d7a0(lVar1,&local_80,&local_90);
    FUN_0117dc58(lVar1,&local_a0);
    local_a0 = &DAT_0029b1fb;
    local_40 = (char *)0x0;
    uStack_38 = 0;
    uStack_98 = 3;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar1 = local_d0[0] + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0xf;
    local_80 = "\nSession added.";
    local_90 = local_50;
    FUN_0117d7a0(lVar1,&local_80,&local_90);
    FUN_0117dc58(lVar1,&local_a0);
    local_50 = &DAT_0029b1fb;
    local_60 = (undefined *)CONCAT44(local_60._4_4_,*(undefined4 *)(param_1 + 0x188));
    local_40 = "Current Session Count";
    uStack_38 = 0x15;
    uStack_48 = 3;
                    /* try { // try from 00cc5f54 to 00cc5f67 has its CatchHandler @ 00cc5f8c */
    FUN_008e24ac(local_d0,&local_40,&local_50,&local_60);
  }
  FUN_0109275c(local_d0);
  FUN_0109f05c(param_1 + 0x168);
  return;
}

