// rea decompile_all
// name: std::__ndk1::ctype<wchar_t>::do_narrow
// address: 0x136bde4
// body: available
// range: 0x136bde4-0x136bebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::ctype<wchar_t>::do_narrow(wchar_t const*, wchar_t const*, char, char*) const */

wchar_t * __thiscall
std::__ndk1::ctype<wchar_t>::do_narrow
          (ctype<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,char param_3,char *param_4)

{
  wchar_t wVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  wchar_t *pwVar5;
  char *pcVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  
  if (param_1 == param_2) {
    return param_1;
  }
  uVar2 = (long)param_2 + (-4 - (long)param_1);
  pcVar3 = param_4;
  if (uVar2 < 0x1c) {
  }
  else {
    uVar2 = (uVar2 >> 2) + 1;
    if ((param_1 + uVar2 <= param_4) || (param_4 + uVar2 <= param_1)) {
      uVar4 = uVar2 & 0x7ffffffffffffff8;
      pwVar5 = param_1 + 4;
      pcVar3 = param_4 + uVar4;
      param_1 = param_1 + uVar4;
      pcVar6 = param_4 + 4;
      uVar7 = uVar4;
      do {
        uVar10 = *(undefined8 *)(pwVar5 + -2);
        uVar8 = *(undefined8 *)(pwVar5 + -4);
        uVar13 = *(undefined8 *)(pwVar5 + 2);
        uVar11 = *(undefined8 *)pwVar5;
        pwVar5 = pwVar5 + 8;
        uVar7 = uVar7 - 8;
        uVar9 = CONCAT26((short)((ulong)uVar10 >> 0x20),
                         CONCAT24((short)uVar10,CONCAT22((short)((ulong)uVar8 >> 0x20),(short)uVar8)
                                 ));
        uVar12 = CONCAT26((short)((ulong)uVar13 >> 0x20),
                          CONCAT24((short)uVar13,
                                   CONCAT22((short)((ulong)uVar11 >> 0x20),(short)uVar11)));
        uVar9 = uVar9 ^ (uVar9 ^ CONCAT16(param_3,(uint6)CONCAT14(param_3,(uint)CONCAT12(param_3,(
                                                  ushort)(byte)param_3)))) &
                        CONCAT26(-(ushort)(0x7f < (uint)((ulong)uVar10 >> 0x20)),
                                 CONCAT24(-(ushort)(0x7f < (uint)uVar10),
                                          CONCAT22(-(ushort)(0x7f < (uint)((ulong)uVar8 >> 0x20)),
                                                   -(ushort)(0x7f < (uint)uVar8))));
        uVar12 = uVar12 ^ (uVar12 ^ CONCAT16(param_3,(uint6)CONCAT14(param_3,(uint)CONCAT12(param_3,
                                                  (ushort)(byte)param_3)))) &
                          CONCAT26(-(ushort)(0x7f < (uint)((ulong)uVar13 >> 0x20)),
                                   CONCAT24(-(ushort)(0x7f < (uint)uVar13),
                                            CONCAT22(-(ushort)(0x7f < (uint)((ulong)uVar11 >> 0x20))
                                                     ,-(ushort)(0x7f < (uint)uVar11))));
        *(ulong *)(pcVar6 + -4) =
             CONCAT44(CONCAT13((char)(uVar12 >> 0x30),
                               CONCAT12((char)(uVar12 >> 0x20),
                                        CONCAT11((char)(uVar12 >> 0x10),(char)uVar12))),
                      CONCAT13((char)(uVar9 >> 0x30),
                               CONCAT12((char)(uVar9 >> 0x20),
                                        CONCAT11((char)(uVar9 >> 0x10),(char)uVar9))));
        pcVar6 = pcVar6 + 8;
      } while (uVar7 != 0);
      if (uVar2 == uVar4) {
        return param_2;
      }
    }
  }
  do {
    pwVar5 = param_1 + 1;
    wVar1 = (uint)(byte)param_3;
    if ((uint)*param_1 < 0x80) {
      wVar1 = *param_1;
    }
    *pcVar3 = (char)wVar1;
    param_1 = pwVar5;
    pcVar3 = pcVar3 + 1;
  } while (pwVar5 != param_2);
  return param_2;
}

