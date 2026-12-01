// rea decompile_all
// name: FUN_00f0e210
// address: 0xf0e210
// body: available
// range: 0xf0e210-0xf0e33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0e210(float *param_1,float *param_2,long param_3,long param_4,long param_5,int param_6,
                 uint param_7,int param_8)

{
  undefined8 *puVar1;
  uint uVar2;
  float *pfVar3;
  float fVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (0 < (int)param_7) {
    uVar2 = param_8 + param_6;
    if ((int)uVar2 < 1) {
      uVar6 = (ulong)param_7;
      do {
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    else {
      uVar6 = 0;
      do {
        puVar1 = (undefined8 *)(param_3 + (ulong)(uint)((int)uVar6 * 5) * 4);
        fVar4 = *(float *)(puVar1 + 2);
        uVar13 = puVar1[1];
        uVar12 = *puVar1;
        iVar5 = *(int *)(param_4 + uVar6 * 4);
        fVar10 = *(float *)(param_5 + uVar6 * 4);
        uVar7 = (ulong)uVar2;
        pfVar8 = param_1;
        pfVar9 = param_2;
        do {
          pfVar3 = pfVar9 + -(long)iVar5;
          fVar11 = *pfVar9;
          uVar7 = uVar7 - 1;
          *pfVar8 = fVar11;
          local_20 = (float)uVar12;
          fVar11 = fVar11 - local_20 * pfVar3[2];
          *pfVar8 = fVar11;
          fStack_1c = (float)((ulong)uVar12 >> 0x20);
          fVar11 = fVar11 - fStack_1c * pfVar3[1];
          *pfVar8 = fVar11;
          fStack_18 = (float)uVar13;
          fVar11 = fVar11 - fStack_18 * *pfVar3;
          *pfVar8 = fVar11;
          fStack_14 = (float)((ulong)uVar13 >> 0x20);
          fVar11 = fVar11 - fStack_14 * pfVar3[-1];
          *pfVar8 = fVar11;
          *pfVar8 = fVar10 * (fVar11 - fVar4 * pfVar3[-2]);
          pfVar8 = pfVar8 + 1;
          pfVar9 = pfVar9 + 1;
        } while (uVar7 != 0);
        uVar6 = uVar6 + 1;
        param_2 = param_2 + param_6;
        param_1 = (float *)((long)param_1 +
                           (-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2));
      } while (uVar6 != param_7);
    }
  }
  return;
}

