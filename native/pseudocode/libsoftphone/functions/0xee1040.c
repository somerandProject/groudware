// rea decompile_all
// name: FUN_00ee1040
// address: 0xee1040
// body: available
// range: 0xee1040-0xee123b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ee11a8) */

int FUN_00ee1040(float *param_1,float *param_2,int param_3,uint param_4)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (param_3 == 0) {
    fVar7 = (float)FUN_00edbce8(param_1,param_1,param_4);
    fVar7 = fVar7 + 1e-15;
    fVar6 = (float)FUN_00edbce8(param_2,param_2,param_4);
    fVar6 = fVar6 + 1e-15;
  }
  else {
    if ((int)param_4 < 1) {
      fVar6 = 1e-15;
      fVar2 = 3.1622776e-08;
      goto joined_r0x00ee1180;
    }
    fVar7 = 1e-15;
    uVar1 = (ulong)param_4;
    fVar6 = fVar7;
    do {
      uVar1 = uVar1 - 1;
      fVar3 = *param_1 + *param_2;
      fVar2 = *param_1 - *param_2;
      fVar7 = fVar7 + fVar3 * fVar3;
      fVar6 = fVar6 + fVar2 * fVar2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (uVar1 != 0);
  }
  fVar2 = SQRT(fVar7);
  if (NAN(fVar2)) {
    fVar2 = sqrtf(fVar7);
  }
joined_r0x00ee1180:
  fVar7 = SQRT(fVar6);
  if (NAN(fVar7)) {
    fVar7 = sqrtf(fVar6);
  }
  fVar3 = fVar2 * fVar2;
  fVar4 = fVar7 * fVar7;
  fVar6 = 0.0;
  if (1e-18 <= fVar3 + fVar4) {
    if (fVar4 <= fVar3) {
      fVar5 = -1.5707964;
      if (0.0 <= fVar7) {
        fVar5 = 1.5707964;
      }
      fVar6 = -1.5707964;
      if (0.0 <= fVar2 * fVar7) {
        fVar6 = 1.5707964;
      }
      fVar6 = (fVar5 + (fVar2 * fVar7 * (fVar3 + fVar4 * 0.43157974)) /
                       ((fVar3 + fVar4 * 0.678484) * (fVar3 + fVar4 * 0.08595542))) - fVar6;
    }
    else {
      fVar6 = *(float *)(&DAT_002695d8 + (ulong)(fVar7 < 0.0) * 4) -
              (fVar2 * fVar7 * (fVar4 + fVar3 * 0.43157974)) /
              ((fVar4 + fVar3 * 0.678484) * (fVar4 + fVar3 * 0.08595542));
    }
  }
  return (int)(fVar6 * 10430.382 + 0.5);
}

