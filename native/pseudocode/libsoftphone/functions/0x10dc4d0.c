// rea decompile_all
// name: FUN_010dc4d0
// address: 0x10dc4d0
// body: available
// range: 0x10dc4d0-0x10dc583 inclusive
// range: 0x10dc590-0x10dc59b inclusive
// range: 0x10dc5ec-0x10dc603 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010dc4d0(long param_1,int param_2)

{
  long lVar1;
  long *__dest;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  iVar6 = *(int *)(param_1 + 0x48);
  if (param_2 < iVar6) {
    iVar6 = iVar6 + -1;
    *(int *)(param_1 + 0x48) = iVar6;
  }
  iVar2 = *(int *)(param_1 + 0x4c);
  iVar3 = iVar2 - (uint)(param_2 < iVar2);
  if ((param_2 < iVar2) || (iVar6 == iVar3)) {
    iVar2 = 0;
    if (iVar6 != iVar3) {
      iVar2 = iVar3;
    }
    *(int *)(param_1 + 0x4c) = iVar2;
  }
  lVar7 = *(long *)(param_1 + 0x38);
  lVar1 = (long)param_2 + 1;
  __dest = (long *)(lVar7 + (long)param_2 * 0x20);
  uVar4 = *(int *)(param_1 + 0x40) - (int)lVar1;
  uVar5 = *(int *)(param_1 + 0x40) - param_2;
  lVar8 = *__dest;
  if ((int)uVar5 <= (int)uVar4) {
    uVar4 = uVar5;
  }
  *(int *)(lVar8 + 0x38) = *(int *)(lVar8 + 0x38) + -1;
  if (uVar4 != 0) {
    if (((long)(int)uVar4 & 0x7ffffffffffffffU) * 2 < 9) {
                    /* WARNING: Could not recover jumptable at 0x010dc580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)*(int *)(&DAT_003199c0 + ((long)(int)uVar4 & 0x7ffffffffffffffU) * 8) +
                0x10dc574))();
      return;
    }
    memmove(__dest,(void *)(lVar7 + lVar1 * 0x20),
            -(ulong)(uVar4 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar4 << 5);
  }
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
  return;
}

