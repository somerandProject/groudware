// rea decompile_all
// name: FUN_010d2970
// address: 0x10d2970
// body: available
// range: 0x10d2970-0x10d2a4f inclusive
// range: 0x10d2a5c-0x10d2a67 inclusive
// range: 0x10d2ab8-0x10d2b27 inclusive
// range: 0x10d2b34-0x10d2b3f inclusive
// range: 0x10d2b90-0x10d2bf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d2bf4 to 0x10d2bf8 FUN_010d2bf8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010d2970(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  uint uVar1;
  void *__dest;
  void *__src;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = (int)param_1[1];
  lVar6 = (long)param_2;
  uVar2 = param_5 - param_3;
  iVar7 = (int)(lVar6 + param_3);
  if (iVar7 == iVar5) {
    *(int *)(param_1 + 1) = param_5 + param_2;
    FUN_010d2bf8(*param_1 + (lVar6 + param_3) * 0x20,param_4,uVar2);
    lVar6 = *param_1 + lVar6 * 0x20;
    param_5 = param_3;
  }
  else {
    uVar1 = iVar5 + uVar2;
    uVar3 = uVar2;
    if ((int)uVar1 <= (int)uVar2) {
      uVar3 = uVar1;
    }
    *(uint *)(param_1 + 1) = uVar1;
    if (uVar3 != 0) {
      __dest = (void *)(*param_1 + ((long)(int)uVar1 - (long)(int)uVar3) * 0x20);
      __src = (void *)(*param_1 + (long)iVar5 * 0x20 + (long)(int)uVar3 * -0x20);
      if (__dest != __src) {
        if (((long)(int)uVar3 & 0x7ffffffffffffffU) * 2 < 9) {
                    /* WARNING: Could not recover jumptable at 0x010d2a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((long)*(int *)(&DAT_0031988c + ((long)(int)uVar3 & 0x7ffffffffffffffU) * 8) +
                    0x10d2a40))();
          return;
        }
        memmove(__dest,__src,-(ulong)(uVar3 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar3 << 5);
      }
    }
    iVar5 = (int)param_1[1];
    uVar4 = *param_1;
    if ((int)(uVar2 * 2) < iVar5 - iVar7) {
      uVar1 = iVar5 - (uVar2 * 2 + iVar7);
      iVar8 = (int)(lVar6 + param_5);
      uVar3 = iVar5 - iVar8;
      if ((int)uVar3 <= (int)uVar1) {
        uVar1 = uVar3;
      }
      if ((param_5 != param_3) && (uVar1 != 0)) {
        if (((long)(int)uVar1 & 0x7ffffffffffffffU) * 2 < 9) {
                    /* WARNING: Could not recover jumptable at 0x010d2b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((long)*(int *)(&DAT_003198b0 + ((long)(int)uVar1 & 0x7ffffffffffffffU) * 8) +
                    0x10d2b18))();
          return;
        }
        memmove((void *)(uVar4 + (lVar6 + param_5) * 0x20),(void *)(uVar4 + (long)iVar7 * 0x20),
                -(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5);
      }
      uVar4 = *param_1;
      iVar5 = (int)(param_4 - uVar4 >> 5);
      if ((uVar4 + (long)(int)param_1[1] * 0x20 <= param_4 || param_4 < uVar4) || uVar4 == 0) {
        iVar5 = -1;
      }
      if (-1 < iVar5) {
        lVar6 = uVar4 + lVar6 * 0x20;
        uVar1 = 0;
        if (iVar8 <= iVar5) {
          uVar1 = uVar2;
        }
        param_4 = uVar4 + (long)(int)(uVar1 + iVar5) * 0x20;
        goto LAB_010d2be0;
      }
    }
    lVar6 = uVar4 + lVar6 * 0x20;
  }
LAB_010d2be0:
  FUN_010d2bf8(lVar6,param_4,param_5);
  return;
}

