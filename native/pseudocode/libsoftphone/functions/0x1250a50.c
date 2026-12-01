// rea decompile_all
// name: FUN_01250a50
// address: 0x1250a50
// body: available
// range: 0x1250a50-0x1250bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01250a50(float *param_1,int param_2,long param_3,float *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float *local_5e8;
  int local_5e0;
  float afStack_5d8 [16];
  float afStack_598 [14];
  float afStack_560 [320];
  float *local_60;
  int local_58;
  
  local_5e0 = 0x1e;
  local_58 = 0x1e;
  local_5e8 = afStack_5d8;
  local_60 = param_4;
  FUN_01078fa4(&local_5e8,&local_60);
  local_5e8 = afStack_560;
  local_5e0 = param_2;
  local_60 = param_1;
  local_58 = param_2;
  FUN_01078fa4(&local_5e8,&local_60);
  if (1 < param_2) {
    fVar8 = 0.0;
    uVar4 = 0;
    do {
      lVar5 = 0;
      lVar7 = 0x3c;
      iVar6 = (int)((fVar8 - (float)(int)fVar8) * 4.0 + 0.5);
      fVar9 = 0.0;
      do {
        lVar3 = lVar5 * 4;
        lVar1 = lVar5 + (long)(int)fVar8 * 4;
        lVar2 = lVar7 + (long)(int)fVar8 * 4;
        lVar5 = lVar5 + 4;
        lVar7 = lVar7 + -4;
        fVar9 = fVar9 + *(float *)((long)afStack_5d8 + lVar1 + 0x40) *
                        *(float *)(&DAT_00333604 + lVar3 + (long)(4 - iVar6) * 4) +
                        *(float *)(&DAT_00333604 + lVar3 + (long)iVar6 * 4) *
                        *(float *)((long)afStack_5d8 + lVar2);
      } while (lVar5 != 0x3c);
      fVar8 = fVar8 + 1.25;
      *(float *)(param_3 + uVar4 * 4) = fVar9 * 0.8;
      uVar4 = uVar4 + 1;
    } while (uVar4 != (uint)((param_2 << 2) / 5));
  }
  local_60 = afStack_5d8 + param_2;
  local_5e0 = 0x1e;
  local_58 = 0x1e;
  local_5e8 = param_4;
  FUN_01078fa4(&local_5e8,&local_60);
  return;
}

