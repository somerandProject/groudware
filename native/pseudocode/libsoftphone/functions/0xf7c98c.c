// rea decompile_all
// name: FUN_00f7c98c
// address: 0xf7c98c
// body: available
// range: 0xf7c98c-0xf7ca8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00f7c98c(wchar_t *param_1)

{
  wchar_t *pwVar1;
  size_t __nmemb;
  ulong uVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  size_t sVar6;
  void *pvVar7;
  size_t sVar8;
  ulong uVar9;
  uint uVar10;
  wchar_t *pwVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  
  sVar6 = wcslen(param_1);
  __nmemb = sVar6 + 1;
  pvVar7 = calloc(__nmemb,1);
  sVar8 = wcslen(param_1);
  if ((__nmemb != 0) && (sVar8 != 0xffffffffffffffff)) {
    sVar3 = sVar8;
    if (sVar6 <= sVar8) {
      sVar3 = sVar6;
    }
    uVar2 = sVar3 + 1;
    if (uVar2 < 8) {
      uVar9 = 0;
      uVar10 = 0;
    }
    else {
      uVar13 = sVar8;
      if (sVar6 <= sVar8) {
        uVar13 = sVar6;
      }
      uVar10 = 0;
      uVar9 = 0;
      if (((int)uVar13 != -1) && (uVar13 >> 0x20 == 0)) {
        uVar9 = uVar2 & 0xfffffffffffffff8;
        pwVar11 = param_1 + 4;
        uVar10 = (uint)uVar2 & 0xfffffff8;
        lVar12 = (long)pvVar7 + 4;
        uVar13 = uVar9;
        do {
          pwVar1 = pwVar11 + -4;
          pwVar4 = pwVar11 + -2;
          pwVar5 = pwVar11 + 2;
          uVar14 = *(undefined8 *)pwVar11;
          pwVar11 = pwVar11 + 8;
          uVar13 = uVar13 - 8;
          *(ulong *)(lVar12 + -4) =
               CONCAT44(CONCAT13((char)((ulong)*(undefined8 *)pwVar5 >> 0x20),
                                 CONCAT12((char)*(undefined8 *)pwVar5,
                                          CONCAT11((char)((ulong)uVar14 >> 0x20),(char)uVar14))),
                        CONCAT13((char)((ulong)*(undefined8 *)pwVar4 >> 0x20),
                                 CONCAT12((char)*(undefined8 *)pwVar4,
                                          CONCAT11((char)((ulong)*(undefined8 *)pwVar1 >> 0x20),
                                                   (char)*(undefined8 *)pwVar1))));
          lVar12 = lVar12 + 8;
        } while (uVar13 != 0);
        if (uVar2 == uVar9) {
          return pvVar7;
        }
      }
    }
    do {
      uVar10 = uVar10 + 1;
      *(char *)((long)pvVar7 + uVar9) = (char)param_1[uVar9];
      uVar9 = (ulong)uVar10;
      if (__nmemb <= uVar9) {
        return pvVar7;
      }
    } while (uVar9 < sVar8 + 1);
  }
  return pvVar7;
}

