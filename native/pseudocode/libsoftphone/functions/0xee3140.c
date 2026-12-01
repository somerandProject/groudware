// rea decompile_all
// name: FUN_00ee3140
// address: 0xee3140
// body: available
// range: 0xee3140-0xee3373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee3140(long param_1,int param_2,int param_3,long param_4,long param_5,long param_6,
                 long param_7,int param_8,undefined8 param_9,int param_10)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  
  if (param_2 < param_3) {
    lVar7 = (long)param_2;
    if (param_10 <= param_8) {
      lVar6 = lVar7;
      do {
        if ((*(int *)(param_6 + lVar6 * 4) < 8) && (*(int *)(param_7 + lVar6 * 4) == 0)) {
          iVar3 = *(int *)(param_1 + 8);
          iVar5 = 0;
          do {
            bVar2 = 0.0 <= *(float *)(param_5 + (long)((int)lVar6 + iVar3 * iVar5) * 4);
            fVar8 = 1.0;
            if (!bVar2) {
              fVar8 = 0.0;
            }
            FUN_00ee2214(param_9,bVar2,1);
            iVar3 = *(int *)(param_1 + 8);
            uVar1 = (int)lVar6 + iVar3 * iVar5;
            uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
            fVar8 = (fVar8 + -0.5) *
                    (float)(1 << (ulong)(0xdU - *(int *)(param_6 + lVar6 * 4) & 0x1f)) *
                    6.1035156e-05;
            iVar5 = iVar5 + 1;
            *(float *)(param_4 + uVar4) = *(float *)(param_4 + uVar4) + fVar8;
            *(float *)(param_5 + uVar4) = *(float *)(param_5 + uVar4) - fVar8;
          } while (iVar5 < param_10);
          param_8 = param_8 - iVar5;
        }
        lVar6 = lVar6 + 1;
      } while ((lVar6 < param_3) && (param_10 <= param_8));
    }
    do {
      if (param_8 < param_10) {
        return;
      }
      if ((*(int *)(param_6 + lVar7 * 4) < 8) && (*(int *)(param_7 + lVar7 * 4) == 1)) {
        iVar3 = *(int *)(param_1 + 8);
        iVar5 = 0;
        do {
          bVar2 = 0.0 <= *(float *)(param_5 + (long)((int)lVar7 + iVar3 * iVar5) * 4);
          fVar8 = 1.0;
          if (!bVar2) {
            fVar8 = 0.0;
          }
          FUN_00ee2214(param_9,bVar2,1);
          iVar3 = *(int *)(param_1 + 8);
          uVar1 = (int)lVar7 + iVar3 * iVar5;
          uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
          fVar8 = (fVar8 + -0.5) *
                  (float)(1 << (ulong)(0xdU - *(int *)(param_6 + lVar7 * 4) & 0x1f)) * 6.1035156e-05
          ;
          iVar5 = iVar5 + 1;
          *(float *)(param_4 + uVar4) = *(float *)(param_4 + uVar4) + fVar8;
          *(float *)(param_5 + uVar4) = *(float *)(param_5 + uVar4) - fVar8;
        } while (iVar5 < param_10);
        param_8 = param_8 - iVar5;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < param_3);
  }
  return;
}

