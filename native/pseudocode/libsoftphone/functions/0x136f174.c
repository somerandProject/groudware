// rea decompile_all
// name: std::__ndk1::__codecvt_utf8<char16_t>::do_out
// address: 0x136f174
// body: available
// range: 0x136f174-0x136f27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__codecvt_utf8<char16_t>::do_out(mbstate_t&, char16_t const*, char16_t const*,
   char16_t const*&, char*, char*, char*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<char16_t>::do_out
          (__codecvt_utf8<char16_t> *this,mbstate_t *param_1,wchar16 *param_2,wchar16 *param_3,
          wchar16 **param_4,char *param_5,char *param_6,char **param_7)

{
  wchar16 wVar1;
  byte bVar2;
  undefined8 uVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  
  uVar5 = *(ulong *)(this + 0x10);
  if (((byte)this[0x18] >> 1 & 1) != 0) {
    if ((long)param_6 - (long)param_5 < 3) {
LAB_0136f190:
      uVar3 = 1;
      goto LAB_0136f270;
    }
    param_5[0] = -0x11;
    param_5[1] = -0x45;
    param_5[2] = -0x41;
    param_5 = param_5 + 3;
  }
  for (; param_2 < param_3; param_2 = param_2 + 1) {
    wVar1 = *param_2;
    if ((wVar1 & 0xf800U) == 0xd800 || uVar5 < (ushort)wVar1) {
      uVar3 = 2;
      goto LAB_0136f270;
    }
    lVar6 = (long)param_6 - (long)param_5;
    bVar2 = (byte)wVar1;
    if ((ushort)wVar1 < 0x80) {
      if (lVar6 < 1) goto LAB_0136f190;
      pbVar4 = (byte *)(param_5 + 1);
      *param_5 = bVar2;
    }
    else if ((ushort)wVar1 < 0x800) {
      if (lVar6 < 2) goto LAB_0136f190;
      pbVar4 = (byte *)(param_5 + 2);
      *param_5 = (byte)((ushort)wVar1 >> 6) | 0xc0;
      param_5[1] = bVar2 & 0x3f | 0x80;
    }
    else {
      if (lVar6 < 3) goto LAB_0136f190;
      pbVar4 = (byte *)(param_5 + 3);
      *param_5 = (byte)((ushort)wVar1 >> 0xc) | 0xe0;
      param_5[1] = (byte)((ushort)wVar1 >> 6) & 0x3f | 0x80;
      param_5[2] = bVar2 & 0x3f | 0x80;
    }
    param_5 = (char *)pbVar4;
  }
  uVar3 = 0;
LAB_0136f270:
  *param_4 = param_2;
  *param_7 = param_5;
  return uVar3;
}

