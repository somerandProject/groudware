// rea decompile_all
// name: FUN_0096f374
// address: 0x96f374
// body: available
// range: 0x96f374-0x96f4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0096f374(long param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 *__s1;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  long lVar7;
  undefined8 *puVar8;
  void *__s2;
  undefined8 uVar9;
  long lVar10;
  void *local_70;
  int local_68;
  
  iVar3 = FUN_0096f0ec(param_1,param_3,0);
  if (iVar3 == -1) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    do {
      lVar10 = *(long *)(param_1 + 0x80);
      iVar1 = *(int *)(param_2 + 1);
      __s2 = (void *)*param_2;
      lVar7 = lVar10 + (long)iVar3 * 200;
      puVar8 = (undefined8 *)(lVar7 + 0x48);
      puVar5 = (undefined4 *)*puVar8;
      __s1 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        __s1 = puVar5;
      }
      if ((*(int *)(lVar7 + 0x50) != iVar1) ||
         ((iVar1 != 0 && (iVar4 = memcmp(__s1,__s2,(long)iVar1), iVar4 != 0)))) {
        local_70 = __s2;
        local_68 = iVar1;
        FUN_0121cc9c(puVar8,&local_70);
        puVar6 = (uint *)(lVar10 + (long)iVar3 * 200 + 0xb0);
        uVar2 = *puVar6;
        if ((4 < uVar2) || ((1 << (ulong)(uVar2 & 0x1f) & 0x19U) == 0)) {
          *puVar6 = 2;
        }
        if ((*(uint *)(param_1 + 0xa0) < 5) &&
           ((1 << (ulong)(*(uint *)(param_1 + 0xa0) & 0x1f) & 0x19U) != 0)) {
          uVar9 = 1;
        }
        else {
          uVar9 = 1;
          *(undefined4 *)(param_1 + 0xa0) = 2;
        }
      }
      iVar3 = FUN_0096f0ec(param_1,param_3,iVar3 + 1);
    } while (iVar3 != -1);
  }
  return uVar9;
}

