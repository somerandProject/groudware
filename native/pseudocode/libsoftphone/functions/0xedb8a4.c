// rea decompile_all
// name: FUN_00edb8a4
// address: 0xedb8a4
// body: available
// range: 0xedb8a4-0xedba17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00edb8a4(void *param_1,long param_2,long param_3,uint param_4,int param_5,uint param_6,
            undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  float *pfVar7;
  long lVar8;
  float *pfVar9;
  int iVar10;
  void *__dest;
  float fVar11;
  float afStack_260 [128];
  
  iVar1 = param_6 - param_5;
  __dest = (void *)((long)afStack_260 + (0x200 - ((ulong)param_6 * 4 + 0xf & 0x7fffffff0)));
  if (param_4 != 0) {
    if (0 < (int)param_6) {
      memcpy(__dest,param_1,(ulong)param_6 * 4);
    }
    if (0 < (int)param_4) {
      uVar3 = 0;
      uVar2 = param_6;
      do {
        uVar2 = uVar2 - 1;
        lVar4 = uVar3 * 4;
        fVar11 = *(float *)(param_3 + lVar4);
        uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
        uVar3 = uVar3 + 1;
        *(float *)((long)__dest + lVar4) = *(float *)((long)param_1 + lVar4) * fVar11;
        *(float *)((long)__dest + uVar6) = fVar11 * *(float *)((long)param_1 + uVar6);
      } while (param_4 != uVar3);
    }
    param_1 = __dest;
  }
  uVar2 = param_5 + 1;
  FUN_00edba18(param_1,param_1,param_2,iVar1,uVar2,param_7);
  if (-1 < param_5) {
    lVar4 = 0;
    uVar3 = 0;
    iVar5 = iVar1;
    do {
      fVar11 = 0.0;
      if (iVar1 + (int)uVar3 < (int)param_6) {
        fVar11 = 0.0;
        pfVar7 = (float *)((long)param_1 + (long)iVar5 * 4);
        pfVar9 = (float *)((long)param_1 + (lVar4 + iVar5) * 4);
        iVar10 = param_5;
        do {
          iVar10 = iVar10 + -1;
          fVar11 = fVar11 + *pfVar7 * *pfVar9;
          pfVar7 = pfVar7 + 1;
          pfVar9 = pfVar9 + 1;
        } while (iVar10 != 0);
      }
      lVar8 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + -1;
      param_5 = param_5 + -1;
      *(float *)(param_2 + lVar8) = fVar11 + *(float *)(param_2 + lVar8);
    } while (uVar3 != uVar2);
  }
  return 0;
}

