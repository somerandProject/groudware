// rea decompile_all
// name: FUN_0136edd0
// address: 0x136edd0
// body: available
// range: 0x136edd0-0x136efd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0136edd0(byte *param_1,byte *param_2,ulong param_3,ulong param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  byte bVar7;
  
  pbVar4 = param_1;
  if ((((2 < (long)param_2 - (long)param_1) && ((param_5 >> 2 & 1) != 0)) && (*param_1 == 0xef)) &&
     (param_1[1] == 0xbb)) {
    lVar6 = 3;
    if (param_1[2] != 0xbf) {
      lVar6 = 0;
    }
    pbVar4 = param_1 + lVar6;
  }
  if ((param_2 <= pbVar4) || (param_3 == 0)) {
LAB_0136efcc:
    return (int)pbVar4 - (int)param_1;
  }
  uVar5 = 1;
  do {
    bVar2 = *pbVar4;
    if ((char)bVar2 < '\0') {
      if (bVar2 < 0xc2) goto LAB_0136efcc;
      if (bVar2 < 0xe0) {
        if ((((long)param_2 - (long)pbVar4 < 2) || ((pbVar4[1] & 0xc0) != 0x80)) ||
           (param_4 < (((ulong)bVar2 & 0x1f) << 6 | (ulong)pbVar4[1] & 0x3f))) goto LAB_0136efcc;
        lVar6 = 2;
      }
      else if (bVar2 < 0xf0) {
        if ((long)param_2 - (long)pbVar4 < 3) goto LAB_0136efcc;
        bVar1 = pbVar4[1];
        if (bVar2 == 0xed) {
          bVar7 = bVar1 & 0xe0;
LAB_0136ef24:
          if (bVar7 != 0x80) goto LAB_0136efcc;
        }
        else {
          if (bVar2 != 0xe0) {
            bVar7 = bVar1 & 0xc0;
            goto LAB_0136ef24;
          }
          if ((bVar1 & 0xe0) != 0xa0) goto LAB_0136efcc;
        }
        if (((pbVar4[2] & 0xc0) != 0x80) ||
           (param_4 < (((ulong)bVar2 & 0xf) << 0xc | ((ulong)bVar1 & 0x3f) << 6 |
                      (ulong)pbVar4[2] & 0x3f))) goto LAB_0136efcc;
        lVar6 = 3;
      }
      else {
        if ((0xf4 < bVar2) || ((long)param_2 - (long)pbVar4 < 4)) goto LAB_0136efcc;
        bVar1 = pbVar4[1];
        if (bVar2 == 0xf4) {
          bVar7 = bVar1 & 0xf0;
LAB_0136ef68:
          if (bVar7 != 0x80) goto LAB_0136efcc;
        }
        else {
          if (bVar2 != 0xf0) {
            bVar7 = bVar1 & 0xc0;
            goto LAB_0136ef68;
          }
          if (0x2f < (byte)(bVar1 + 0x70)) goto LAB_0136efcc;
        }
        if ((((pbVar4[2] & 0xc0) != 0x80) || ((pbVar4[3] & 0xc0) != 0x80)) ||
           (param_4 < (((ulong)bVar2 & 7) << 0x12 | ((ulong)bVar1 & 0x3f) << 0xc |
                       ((ulong)pbVar4[2] & 0x3f) << 6 | (ulong)pbVar4[3] & 0x3f)))
        goto LAB_0136efcc;
        lVar6 = 4;
      }
    }
    else {
      if (param_4 < bVar2) goto LAB_0136efcc;
      lVar6 = 1;
    }
    pbVar4 = pbVar4 + lVar6;
    if ((param_2 <= pbVar4) || (bVar3 = param_3 <= uVar5, uVar5 = uVar5 + 1, bVar3))
    goto LAB_0136efcc;
  } while( true );
}

