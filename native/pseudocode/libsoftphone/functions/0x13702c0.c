// rea decompile_all
// name: std::__ndk1::__codecvt_utf16<char32_t,false>::do_in
// address: 0x13702c0
// body: available
// range: 0x13702c0-0x13703cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__codecvt_utf16<char32_t, false>::do_in(mbstate_t&, char const*, char const*, char
   const*&, char32_t*, char32_t*, char32_t*&) const */

ulong __thiscall
std::__ndk1::__codecvt_utf16<char32_t,false>::do_in
          (__codecvt_utf16<char32_t,false> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar32 *param_5,wchar32 *param_6,wchar32 **param_7)

{
  byte bVar1;
  ushort uVar2;
  ulong uVar3;
  wchar32 *pwVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (((1 < (long)param_3 - (long)param_2) && ((*(uint *)(this + 0x18) >> 2 & 1) != 0)) &&
     (*param_2 == -2)) {
    param_2 = param_2 + (ulong)(param_2[1] == -1) * 2;
  }
  if (param_2 < param_3 + -1) {
    uVar5 = *(ulong *)(this + 0x10);
    pwVar4 = param_5;
    do {
      param_5 = pwVar4;
      if (param_6 <= pwVar4) break;
      uVar2 = CONCAT11(*param_2,param_2[1]);
      uVar6 = (ulong)uVar2;
      bVar1 = *param_2 & 0xfc;
      if (bVar1 == 0xd8) {
        if ((long)param_3 - (long)param_2 < 4) {
          uVar3 = 1;
          goto LAB_013703b0;
        }
        if (((param_2[2] & 0xfcU) != 0xdc) ||
           (uVar6 = (((ulong)uVar2 & 0x3ff) << 10 |
                    ((ulong)(byte)param_2[2] & 3) << 8 | (ulong)(byte)param_2[3]) + 0x10000,
           uVar5 < uVar6)) {
          uVar3 = 2;
          goto LAB_013703b0;
        }
        uVar3 = 4;
      }
      else {
        uVar3 = 2;
        if ((bVar1 == 0xdc) || (uVar5 < uVar6)) goto LAB_013703b0;
      }
      param_2 = param_2 + uVar3;
      param_5 = pwVar4 + 1;
      *pwVar4 = (wchar32)uVar6;
      pwVar4 = param_5;
    } while (param_2 < param_3 + -1);
  }
  uVar3 = (ulong)(param_2 < param_3);
  pwVar4 = param_5;
LAB_013703b0:
  *param_4 = param_2;
  *param_7 = pwVar4;
  return uVar3;
}

