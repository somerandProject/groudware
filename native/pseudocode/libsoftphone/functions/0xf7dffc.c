// rea decompile_all
// name: FUN_00f7dffc
// address: 0xf7dffc
// body: available
// range: 0xf7dffc-0xf7e153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7dffc(float param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  size_t sVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  wchar_t awStack_100 [48];
  
  FUN_00f7bce4((long)param_1,awStack_100,10);
  sVar4 = wcslen(awStack_100);
  uVar6 = 99 - sVar4;
  if (param_3 <= 99 - sVar4) {
    uVar6 = param_3;
  }
  if (uVar6 != 0) {
    wcscat(awStack_100,L".");
    fVar7 = powf(10.0,(float)(uVar6 + 1));
    uVar5 = (ulong)((param_1 - (float)(long)param_1) * fVar7);
    uVar2 = -uVar5;
    if (-1 < (long)uVar5) {
      uVar2 = uVar5;
    }
    uVar5 = uVar2 / 10;
    if (4 < uVar2 % 10) {
      uVar5 = uVar5 + 1;
    }
    if (uVar5 != 0) {
      fVar7 = log10f((float)uVar5);
      lVar1 = uVar6 + ~(long)fVar7;
      if ((lVar1 != 0) && (lVar1 - 1U < 10)) {
        uVar6 = (uVar6 - (long)fVar7) - 3;
        do {
          wcscat(awStack_100,L"0");
          if (uVar6 == 0xffffffffffffffff) break;
          bVar3 = uVar6 < 10;
          uVar6 = uVar6 - 1;
        } while (bVar3);
      }
    }
    sVar4 = wcslen(awStack_100);
    FUN_00f7bce4(uVar5,awStack_100 + sVar4,10);
  }
  sVar4 = wcslen(awStack_100);
  FUN_00f7df00(param_2,awStack_100,sVar4);
  return;
}

