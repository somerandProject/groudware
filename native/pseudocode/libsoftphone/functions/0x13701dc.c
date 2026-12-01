// rea decompile_all
// name: std::__ndk1::__codecvt_utf16<char32_t,false>::do_out
// address: 0x13701dc
// body: available
// range: 0x13701dc-0x13702bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__codecvt_utf16<char32_t, false>::do_out(mbstate_t&, char32_t const*, char32_t
   const*, char32_t const*&, char*, char*, char*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char32_t,false>::do_out
          (__codecvt_utf16<char32_t,false> *this,mbstate_t *param_1,wchar32 *param_2,
          wchar32 *param_3,wchar32 **param_4,char *param_5,char *param_6,char **param_7)

{
  int iVar1;
  wchar32 wVar2;
  byte bVar3;
  undefined8 uVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  
  uVar5 = *(ulong *)(this + 0x10);
  if (((byte)this[0x18] >> 1 & 1) != 0) {
    if ((long)param_6 - (long)param_5 < 2) {
LAB_013701f8:
      uVar4 = 1;
      goto LAB_013702b4;
    }
    param_5[0] = -2;
    param_5[1] = -1;
    param_5 = param_5 + 2;
  }
  for (; param_2 < param_3; param_2 = param_2 + 1) {
    wVar2 = *param_2;
    if ((uint)wVar2 >> 0xb == 0x1b || uVar5 < (uint)wVar2) {
      uVar4 = 2;
      goto LAB_013702b4;
    }
    bVar3 = (byte)((uint)wVar2 >> 8);
    if ((uint)wVar2 >> 0x10 == 0) {
      if ((long)param_6 - (long)param_5 < 2) goto LAB_013701f8;
      lVar7 = 2;
      pbVar6 = (byte *)(param_5 + 1);
      *param_5 = bVar3;
    }
    else {
      if ((long)param_6 - (long)param_5 < 4) goto LAB_013701f8;
      iVar1 = ((uint)wVar2 >> 10 & 0x7c0) + 0x3fc0;
      pbVar6 = (byte *)(param_5 + 3);
      lVar7 = 4;
      param_5[2] = bVar3 & 3 | 0xdc;
      *param_5 = (byte)((uint)iVar1 >> 8) | 0xd8;
      param_5[1] = (byte)iVar1 | (byte)((uint)wVar2 >> 10) & 0x3f;
    }
    *pbVar6 = (byte)wVar2;
    param_5 = param_5 + lVar7;
  }
  uVar4 = 0;
LAB_013702b4:
  *param_4 = param_2;
  *param_7 = param_5;
  return uVar4;
}

