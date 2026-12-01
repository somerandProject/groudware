// rea decompile_all
// name: FUN_0111262c
// address: 0x111262c
// body: available
// range: 0x111262c-0x1112753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0111262c(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  undefined *local_78;
  undefined4 local_70;
  undefined1 auStack_68 [16];
  long local_58;
  char *local_50;
  undefined4 local_48;
  
  local_48 = 0xc;
  local_50 = "Require-List";
  lVar5 = FUN_0081a9b4(param_2 + 0x10,&local_50);
  iVar4 = *(int *)(param_4 + 8);
  if (0 < iVar4) {
    iVar2 = 0;
    do {
      iVar3 = FUN_0121de88(param_4,0x2c,iVar2);
      if (iVar4 <= iVar3) {
        iVar3 = iVar4;
      }
      FUN_0121c350(auStack_68,param_4,iVar2,iVar3 - iVar2);
                    /* try { // try from 011126f0 to 011126f7 has its CatchHandler @ 01112788 */
      local_58 = FUN_0121b69c(auStack_68);
                    /* try { // try from 011126fc to 01112707 has its CatchHandler @ 01112754 */
      FUN_0122afdc(lVar5 + 0x10,&local_58);
      if (*(int *)(local_58 + -4) != 0) {
        pvVar6 = (void *)(local_58 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar4 == 1) {
          operator_delete__(pvVar6);
        }
      }
      FUN_0121c4d4(auStack_68);
      iVar1 = *(int *)(param_4 + 8);
      local_78 = &DAT_002b24a0;
      local_70 = 3;
      iVar2 = FUN_0121e14c(param_4,&local_78,iVar3);
      iVar4 = *(int *)(param_4 + 8);
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
    } while (iVar2 < iVar4);
  }
  return 1;
}

