// rea decompile_all
// name: FUN_00f7c87c
// address: 0xf7c87c
// body: available
// range: 0xf7c87c-0xf7c98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7c87c(wchar_t *param_1,wchar_t *param_2,ulong param_3)

{
  wchar_t *pwVar1;
  ulong uVar2;
  ulong uVar3;
  size_t sVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  size_t sVar7;
  ulong uVar8;
  uint uVar9;
  wchar_t *pwVar10;
  ulong uVar11;
  wchar_t *pwVar12;
  undefined8 uVar13;
  
  sVar7 = wcslen(param_1);
  if (param_3 == 0) {
    return;
  }
  if (sVar7 == 0xffffffffffffffff) {
    return;
  }
  uVar11 = param_3 - 1;
  sVar4 = sVar7;
  if (uVar11 <= sVar7) {
    sVar4 = uVar11;
  }
  uVar2 = sVar4 + 1;
  if (7 < uVar2) {
    uVar3 = sVar7;
    if (uVar11 <= sVar7) {
      uVar3 = uVar11;
    }
    uVar9 = 0;
    uVar8 = 0;
    if (((int)uVar3 == -1) || (uVar3 >> 0x20 != 0)) goto LAB_00f7c8cc;
    sVar4 = sVar7;
    if (uVar11 <= sVar7) {
      sVar4 = uVar11;
    }
    if ((param_1 + sVar4 + 1 <= param_2) || ((wchar_t *)((long)param_2 + sVar4 + 1) <= param_1)) {
      uVar8 = uVar2 & 0xfffffffffffffff8;
      pwVar10 = param_1 + 4;
      pwVar12 = param_2 + 1;
      uVar11 = uVar8;
      do {
        pwVar1 = pwVar10 + -4;
        pwVar5 = pwVar10 + -2;
        pwVar6 = pwVar10 + 2;
        uVar13 = *(undefined8 *)pwVar10;
        pwVar10 = pwVar10 + 8;
        uVar11 = uVar11 - 8;
        *(ulong *)(pwVar12 + -1) =
             CONCAT44(CONCAT13((char)((ulong)*(undefined8 *)pwVar6 >> 0x20),
                               CONCAT12((char)*(undefined8 *)pwVar6,
                                        CONCAT11((char)((ulong)uVar13 >> 0x20),(char)uVar13))),
                      CONCAT13((char)((ulong)*(undefined8 *)pwVar5 >> 0x20),
                               CONCAT12((char)*(undefined8 *)pwVar5,
                                        CONCAT11((char)((ulong)*(undefined8 *)pwVar1 >> 0x20),
                                                 (char)*(undefined8 *)pwVar1))));
        pwVar12 = pwVar12 + 2;
      } while (uVar11 != 0);
      uVar9 = (uint)uVar2 & 0xfffffff8;
      if (uVar2 == uVar8) {
        return;
      }
      goto LAB_00f7c8cc;
    }
  }
  uVar8 = 0;
  uVar9 = 0;
LAB_00f7c8cc:
  do {
    uVar9 = uVar9 + 1;
    *(char *)((long)param_2 + uVar8) = (char)param_1[uVar8];
    uVar8 = (ulong)uVar9;
    if (param_3 <= uVar8) {
      return;
    }
  } while (uVar8 < sVar7 + 1);
  return;
}

