// rea decompile_all
// name: FUN_00cec798
// address: 0xcec798
// body: available
// range: 0xcec798-0xcec8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cec798(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  void *__s1;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  char *local_70;
  undefined4 local_68;
  
  lVar7 = *(long *)(param_2 + 0x20);
  uVar1 = *(uint *)(param_2 + 0x28);
  if (uVar1 == 0) {
    uVar6 = 0;
LAB_00cec824:
    if ((uint)uVar6 != uVar1) {
      FUN_008f9df0((long *)(param_2 + 0x20),uVar6 & 0xffffffff,1);
    }
  }
  else {
    uVar6 = 0;
    do {
      __s1 = (void *)**(undefined8 **)(lVar7 + uVar6 * 8);
      iVar2 = *(int *)((long)__s1 + -4);
      bVar3 = iVar2 == 4;
      iVar4 = iVar2;
      if (3 < iVar2) {
        iVar4 = 4;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(__s1,&DAT_0028ce4e,(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 4;
        }
      }
      if (bVar3) goto LAB_00cec824;
      uVar6 = uVar6 + 1;
    } while (uVar1 != uVar6);
  }
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  local_70 = "resource-lists";
  local_68 = 0xe;
                    /* try { // try from 00cec868 to 00cec8ab has its CatchHandler @ 00cec8d4 */
  uVar5 = FUN_0081a9b4(param_1 + 0x2c8,&local_70);
  FUN_00ced7cc(&local_80,uVar5);
  local_70 = "resource-lists";
  local_68 = 0xe;
  uVar5 = FUN_0081a9b4(param_1 + 0x2c8,&local_70);
  FUN_00cedbd4(param_1,&local_80,uVar5,param_2);
  FUN_0121c4d4(&local_80);
  return;
}

