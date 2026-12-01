// rea decompile_all
// name: std::__ndk1::__codecvt_utf8<char16_t>::do_in
// address: 0x136f27c
// body: available
// range: 0x136f27c-0x136f413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__codecvt_utf8<char16_t>::do_in(mbstate_t&, char const*, char const*, char const*&,
   char16_t*, char16_t*, char16_t*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<char16_t>::do_in
          (__codecvt_utf8<char16_t> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar16 *param_5,wchar16 *param_6,wchar16 **param_7)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  byte bVar5;
  byte bVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  wchar16 *pwVar11;
  long lVar12;
  
  if ((((2 < (long)param_3 - (long)param_2) && ((*(uint *)(this + 0x18) >> 2 & 1) != 0)) &&
      (*param_2 == -0x11)) && (param_2[1] == -0x45)) {
    lVar12 = 3;
    if (param_2[2] != -0x41) {
      lVar12 = 0;
    }
    param_2 = param_2 + lVar12;
  }
  if (param_2 < param_3) {
    if (param_5 < param_6) {
      uVar8 = *(ulong *)(this + 0x10);
      do {
        bVar6 = *param_2;
        uVar2 = (uint)bVar6;
        uVar9 = (ulong)uVar2;
        if ((char)bVar6 < '\0') {
          if (0xc1 < uVar2) {
            if (uVar2 < 0xe0) {
              if ((long)param_3 - (long)param_2 < 2) goto LAB_0136f3f0;
              if (((param_2[1] & 0xc0U) == 0x80) &&
                 (uVar9 = ((ulong)bVar6 & 0x1f) << 6 | (ulong)(byte)param_2[1] & 0x3f,
                 uVar9 <= uVar8)) {
                lVar12 = 2;
                goto LAB_0136f3bc;
              }
            }
            else if (uVar2 < 0xf0) {
              if ((long)param_3 - (long)param_2 < 3) goto LAB_0136f3f0;
              bVar5 = param_2[1];
              if (uVar2 == 0xed) {
                bVar1 = bVar5 & 0xe0;
joined_r0x0136f380:
                if (bVar1 != 0x80) goto LAB_0136f3f8;
              }
              else {
                if (uVar2 != 0xe0) {
                  bVar1 = bVar5 & 0xc0;
                  goto joined_r0x0136f380;
                }
                if ((bVar5 & 0xe0) != 0xa0) goto LAB_0136f3f8;
              }
              if (((param_2[2] & 0xc0U) == 0x80) &&
                 (uVar10 = (ulong)bVar6 << 0xc, uVar3 = ((ulong)bVar5 & 0x3f) << 6,
                 uVar4 = (ulong)(byte)param_2[2] & 0x3f, uVar9 = uVar10 | uVar3 | uVar4,
                 (uVar10 & 0xffff | uVar3 | uVar4) <= uVar8)) {
                lVar12 = 3;
                goto LAB_0136f3bc;
              }
            }
          }
LAB_0136f3f8:
          uVar7 = 2;
          goto LAB_0136f408;
        }
        if (uVar8 < bVar6) goto LAB_0136f3f8;
        lVar12 = 1;
LAB_0136f3bc:
        param_2 = param_2 + lVar12;
        pwVar11 = param_5 + 1;
        *param_5 = (wchar16)uVar9;
        if (param_3 <= param_2) {
          uVar7 = 0;
          param_5 = param_5 + 1;
          goto LAB_0136f408;
        }
        param_5 = pwVar11;
      } while (pwVar11 < param_6);
      uVar7 = 1;
    }
    else {
LAB_0136f3f0:
      uVar7 = 1;
    }
  }
  else {
    uVar7 = 0;
  }
LAB_0136f408:
  *param_4 = param_2;
  *param_7 = param_5;
  return uVar7;
}

