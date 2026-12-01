// rea decompile_all
// name: FUN_00ee2ffc
// address: 0xee2ffc
// body: available
// range: 0xee2ffc-0xee313f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee2ffc(long param_1,int param_2,int param_3,long param_4,long param_5,long param_6,
                 undefined8 param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  float fVar8;
  
  if (param_2 < param_3) {
    lVar7 = (long)param_2;
    do {
      uVar4 = *(uint *)(param_6 + lVar7 * 4);
      if (0 < (int)uVar4) {
        iVar3 = *(int *)(param_1 + 8);
        iVar1 = (0x10000 << (ulong)(uVar4 & 0x1f)) >> 0x10;
        iVar6 = 0;
        do {
          uVar4 = (uint)((*(float *)(param_5 + (long)((int)lVar7 + iVar3 * iVar6) * 4) + 0.5) *
                        (float)iVar1);
          if (iVar1 <= (int)uVar4) {
            uVar4 = iVar1 - 1;
          }
          uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
          FUN_00ee2214(param_7,uVar4);
          iVar3 = *(int *)(param_1 + 8);
          uVar2 = (int)lVar7 + iVar3 * iVar6;
          uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
          fVar8 = ((float)(int)uVar4 + 0.5) *
                  (float)(1 << (ulong)(0xeU - *(int *)(param_6 + lVar7 * 4) & 0x1f)) * 6.1035156e-05
                  + -0.5;
          *(float *)(param_4 + uVar5) = *(float *)(param_4 + uVar5) + fVar8;
          iVar6 = iVar6 + 1;
          *(float *)(param_5 + uVar5) = *(float *)(param_5 + uVar5) - fVar8;
        } while (iVar6 < param_8);
      }
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 != param_3);
  }
  return;
}

