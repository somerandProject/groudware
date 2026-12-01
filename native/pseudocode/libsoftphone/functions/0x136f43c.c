// rea decompile_all
// name: std::__ndk1::__codecvt_utf8<char16_t>::do_length
// address: 0x136f43c
// body: available
// range: 0x136f43c-0x136f5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__codecvt_utf8<char16_t>::do_length(mbstate_t&, char const*, char const*, unsigned
   long) const */

int __thiscall
std::__ndk1::__codecvt_utf8<char16_t>::do_length
          (__codecvt_utf8<char16_t> *this,mbstate_t *param_1,char *param_2,char *param_3,
          ulong param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  byte bVar8;
  
  iVar4 = (int)param_2;
  if ((((2 < (long)param_3 - (long)param_2) && ((*(uint *)(this + 0x18) >> 2 & 1) != 0)) &&
      (*param_2 == -0x11)) && (param_2[1] == -0x45)) {
    lVar7 = 3;
    if (param_2[2] != -0x41) {
      lVar7 = 0;
    }
    param_2 = param_2 + lVar7;
  }
  if ((param_4 == 0) || (param_3 <= param_2)) {
LAB_0136f5a4:
    return (int)param_2 - iVar4;
  }
  uVar5 = *(ulong *)(this + 0x10);
  uVar6 = 1;
  do {
    bVar2 = *param_2;
    if ((char)bVar2 < '\0') {
      if (bVar2 < 0xc2) goto LAB_0136f5a4;
      if (bVar2 < 0xe0) {
        if ((((long)param_3 - (long)param_2 < 2) || ((param_2[1] & 0xc0U) != 0x80)) ||
           (uVar5 < (((ulong)bVar2 & 0x1f) << 6 | (ulong)(byte)param_2[1] & 0x3f)))
        goto LAB_0136f5a4;
        lVar7 = 2;
      }
      else {
        if ((0xef < bVar2) || ((long)param_3 - (long)param_2 < 3)) goto LAB_0136f5a4;
        bVar1 = param_2[1];
        if (bVar2 == 0xed) {
          bVar8 = bVar1 & 0xe0;
LAB_0136f554:
          if (bVar8 != 0x80) goto LAB_0136f5a4;
        }
        else {
          if (bVar2 != 0xe0) {
            bVar8 = bVar1 & 0xc0;
            goto LAB_0136f554;
          }
          if ((bVar1 & 0xe0) != 0xa0) goto LAB_0136f5a4;
        }
        if (((param_2[2] & 0xc0U) != 0x80) ||
           (uVar5 < (((ulong)bVar2 & 0xf) << 0xc | ((ulong)bVar1 & 0x3f) << 6 |
                    (ulong)(byte)param_2[2] & 0x3f))) goto LAB_0136f5a4;
        lVar7 = 3;
      }
    }
    else {
      if (uVar5 < bVar2) goto LAB_0136f5a4;
      lVar7 = 1;
    }
    param_2 = param_2 + lVar7;
    if ((param_3 <= param_2) || (bVar3 = param_4 <= uVar6, uVar6 = uVar6 + 1, bVar3))
    goto LAB_0136f5a4;
  } while( true );
}

