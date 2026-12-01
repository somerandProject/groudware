// rea decompile_all
// name: FUN_012485fc
// address: 0x12485fc
// body: available
// range: 0x12485fc-0x1248753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012485fc(float *param_1,int param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  float *pfVar5;
  float fVar6;
  float *local_470;
  int local_468;
  float local_45c;
  float local_458 [258];
  float *local_50;
  int local_48;
  
  local_470 = &local_45c;
  local_468 = 3;
  local_48 = 3;
  local_50 = param_3;
  FUN_01078fa4(&local_470,&local_50);
  local_470 = local_458 + 2;
  local_468 = param_2;
  local_50 = param_1;
  local_48 = param_2;
  FUN_01078fa4(&local_470,&local_50);
  pfVar5 = param_1 + (param_2 + -3);
  fVar6 = *pfVar5;
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  if (-1e-10 <= fVar6) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(fVar6)) {
      bVar1 = fVar6 < 1e-10;
      bVar2 = fVar6 == 1e-10;
      bVar3 = false;
    }
  }
  if (bVar2 || bVar1 != bVar3) {
    fVar6 = 0.0;
  }
  *param_3 = fVar6;
  fVar6 = pfVar5[1];
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  if (-1e-10 <= fVar6) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(fVar6)) {
      bVar1 = fVar6 < 1e-10;
      bVar2 = fVar6 == 1e-10;
      bVar3 = false;
    }
  }
  if (bVar2 || bVar1 != bVar3) {
    fVar6 = 0.0;
  }
  param_3[1] = fVar6;
  fVar6 = pfVar5[2];
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  if (-1e-10 <= fVar6) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(fVar6)) {
      bVar1 = fVar6 < 1e-10;
      bVar2 = fVar6 == 1e-10;
      bVar3 = false;
    }
  }
  if (bVar2 || bVar1 != bVar3) {
    fVar6 = 0.0;
  }
  param_3[2] = fVar6;
  if (0 < param_2) {
    uVar4 = (ulong)((param_2 - 1U >> 1) + 1);
    pfVar5 = local_458 + 3;
    do {
      fVar6 = local_458[1];
      uVar4 = uVar4 - 1;
      local_458[1] = *pfVar5;
      *param_1 = local_45c * 0.13 + pfVar5[-3] * 0.23 + fVar6 * 0.28 + pfVar5[-1] * 0.23 +
                 local_458[1] * 0.13;
      pfVar5 = pfVar5 + 2;
      param_1 = param_1 + 1;
      local_45c = fVar6;
    } while (uVar4 != 0);
  }
  return;
}

