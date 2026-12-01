// rea decompile_all
// name: std::__ndk1::ctype<wchar_t>::do_widen
// address: 0x136bd38
// body: available
// range: 0x136bd38-0x136bdd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::ctype<wchar_t>::do_widen(char const*, char const*, wchar_t*) const */

char * __thiscall
std::__ndk1::ctype<wchar_t>::do_widen
          (ctype<wchar_t> *this,char *param_1,char *param_2,wchar_t *param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  wchar_t *pwVar7;
  ulong uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  
  if (param_1 == param_2) {
    return param_1;
  }
  uVar4 = (long)param_2 - (long)param_1;
  if ((uVar4 < 8) || ((param_3 < param_2 && (param_1 < param_3 + uVar4)))) {
  }
  else {
    uVar5 = uVar4 & 0xfffffffffffffff8;
    puVar6 = (uint *)(param_1 + 4);
    param_1 = param_1 + uVar5;
    pwVar7 = param_3 + 4;
    param_3 = param_3 + uVar5;
    uVar8 = uVar5;
    do {
      uVar1 = puVar6[-1];
      uVar2 = *puVar6;
      puVar6 = puVar6 + 2;
      uVar8 = uVar8 - 8;
      uVar9 = (undefined1)(uVar1 >> 8);
      uVar10 = (undefined1)(uVar2 >> 8);
      *(ulong *)(pwVar7 + -2) =
           (ulong)(CONCAT14((char)(uVar1 >> 0x18),uVar1 >> 0x10) & 0xff000000ff);
      *(ulong *)(pwVar7 + -4) =
           (ulong)((uint6)CONCAT14(uVar9,(uint)CONCAT12(uVar9,(ushort)(byte)uVar1)) & 0xffff0000ffff
                  );
      *(ulong *)(pwVar7 + 2) = (ulong)(CONCAT14((char)(uVar2 >> 0x18),uVar2 >> 0x10) & 0xff000000ff)
      ;
      *(ulong *)pwVar7 =
           (ulong)((uint6)CONCAT14(uVar10,(uint)CONCAT12(uVar10,(ushort)(byte)uVar2)) &
                  0xffff0000ffff);
      pwVar7 = pwVar7 + 8;
    } while (uVar8 != 0);
    if (uVar4 == uVar5) {
      return param_2;
    }
  }
  do {
    pbVar3 = (byte *)(param_1 + 1);
    *param_3 = (uint)(byte)*param_1;
    param_3 = param_3 + 1;
    param_1 = (char *)pbVar3;
  } while (pbVar3 != (byte *)param_2);
  return param_2;
}

