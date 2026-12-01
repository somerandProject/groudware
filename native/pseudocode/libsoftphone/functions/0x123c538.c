// rea decompile_all
// name: FUN_0123c538
// address: 0x123c538
// body: available
// range: 0x123c538-0x123ca8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0123c538(undefined8 *param_1,byte *param_2,byte *param_3,ushort *param_4,ushort *param_5,
                 undefined4 *param_6)

{
  ushort uVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  short *psVar5;
  
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  *param_6 = 0;
  *param_5 = *param_2 >> 2 & 1;
  pbVar2 = param_2 + 1;
  bVar3 = *param_2;
  *param_6 = 1;
  switch(bVar3 >> 3 & 0xf) {
  case 0:
    uVar4 = 1;
    *param_6 = 0x12;
    psVar5 = &DAT_0032403e;
    do {
      if ((char)*pbVar2 < '\0') {
        *(short *)((long)param_1 + (long)psVar5[-1] * 2) =
             *psVar5 + *(short *)((long)param_1 + (long)psVar5[-1] * 2);
        if ((uVar4 & 7) != 0) goto LAB_0123c5f0;
LAB_0123c5a8:
        pbVar2 = pbVar2 + 1;
      }
      else {
        if ((uVar4 & 7) == 0) goto LAB_0123c5a8;
LAB_0123c5f0:
        *pbVar2 = *pbVar2 << 1;
      }
      uVar4 = uVar4 + 1;
      psVar5 = psVar5 + 2;
    } while (uVar4 != 0x85);
    break;
  case 1:
    uVar4 = 1;
    *param_6 = 0x18;
    psVar5 = &DAT_0032424e;
    do {
      if ((char)*pbVar2 < '\0') {
        *(short *)((long)param_1 + (long)psVar5[-1] * 2) =
             *psVar5 + *(short *)((long)param_1 + (long)psVar5[-1] * 2);
        if ((uVar4 & 7) != 0) goto LAB_0123c660;
LAB_0123c618:
        pbVar2 = pbVar2 + 1;
      }
      else {
        if ((uVar4 & 7) == 0) goto LAB_0123c618;
LAB_0123c660:
        *pbVar2 = *pbVar2 << 1;
      }
      uVar4 = uVar4 + 1;
      psVar5 = psVar5 + 2;
    } while (uVar4 != 0xb2);
    break;
  case 2:
    uVar4 = 1;
    *param_6 = 0x21;
    psVar5 = &DAT_00324512;
    do {
      if ((char)*pbVar2 < '\0') {
        *(short *)((long)param_1 + (long)psVar5[-1] * 2) =
             *psVar5 + *(short *)((long)param_1 + (long)psVar5[-1] * 2);
        if ((uVar4 & 7) != 0) goto LAB_0123c6d0;
LAB_0123c688:
        pbVar2 = pbVar2 + 1;
      }
      else {
        if ((uVar4 & 7) == 0) goto LAB_0123c688;
LAB_0123c6d0:
        *pbVar2 = *pbVar2 << 1;
      }
      uVar4 = uVar4 + 1;
      psVar5 = psVar5 + 2;
    } while (uVar4 != 0xfe);
    break;
  case 3:
    uVar4 = 1;
    *param_6 = 0x25;
    psVar5 = &DAT_00324906;
    do {
      if ((char)*pbVar2 < '\0') {
        *(short *)((long)param_1 + (long)psVar5[-1] * 2) =
             *psVar5 + *(short *)((long)param_1 + (long)psVar5[-1] * 2);
        if ((uVar4 & 7) != 0) goto LAB_0123c740;
LAB_0123c6f8:
        pbVar2 = pbVar2 + 1;
      }
      else {
        if ((uVar4 & 7) == 0) goto LAB_0123c6f8;
LAB_0123c740:
        *pbVar2 = *pbVar2 << 1;
      }
      uVar4 = uVar4 + 1;
      psVar5 = psVar5 + 2;
    } while (uVar4 != 0x11e);
    break;
  case 4:
    uVar4 = 1;
    *param_6 = 0x29;
    psVar5 = &DAT_00324d7a;
    do {
      if ((char)*pbVar2 < '\0') {
        *(short *)((long)param_1 + (long)psVar5[-1] * 2) =
             *psVar5 + *(short *)((long)param_1 + (long)psVar5[-1] * 2);
        if ((uVar4 & 7) != 0) goto LAB_0123c7b0;
LAB_0123c768:
        pbVar2 = pbVar2 + 1;
      }
      else {
        if ((uVar4 & 7) == 0) goto LAB_0123c768;
LAB_0123c7b0:
        *pbVar2 = *pbVar2 << 1;
      }
      uVar4 = uVar4 + 1;
      psVar5 = psVar5 + 2;
    } while (uVar4 != 0x13e);
    break;
  case 5:
    uVar4 = 1;
    *param_6 = 0x2f;
    psVar5 = &DAT_0032526e;
    do {
      if ((char)*pbVar2 < '\0') {
        *(short *)((long)param_1 + (long)psVar5[-1] * 2) =
             *psVar5 + *(short *)((long)param_1 + (long)psVar5[-1] * 2);
        if ((uVar4 & 7) != 0) goto LAB_0123c820;
LAB_0123c7d8:
        pbVar2 = pbVar2 + 1;
      }
      else {
        if ((uVar4 & 7) == 0) goto LAB_0123c7d8;
LAB_0123c820:
        *pbVar2 = *pbVar2 << 1;
      }
      uVar4 = uVar4 + 1;
      psVar5 = psVar5 + 2;
    } while (uVar4 != 0x16e);
    break;
  case 6:
    uVar4 = 1;
    *param_6 = 0x33;
    psVar5 = &DAT_00325822;
    do {
      if ((char)*pbVar2 < '\0') {
        *(short *)((long)param_1 + (long)psVar5[-1] * 2) =
             *psVar5 + *(short *)((long)param_1 + (long)psVar5[-1] * 2);
        if ((uVar4 & 7) != 0) goto LAB_0123c890;
LAB_0123c848:
        pbVar2 = pbVar2 + 1;
      }
      else {
        if ((uVar4 & 7) == 0) goto LAB_0123c848;
LAB_0123c890:
        *pbVar2 = *pbVar2 << 1;
      }
      uVar4 = uVar4 + 1;
      psVar5 = psVar5 + 2;
    } while (uVar4 != 0x18e);
    break;
  case 7:
    uVar4 = 1;
    *param_6 = 0x3b;
    psVar5 = &DAT_00325e56;
    do {
      if ((char)*pbVar2 < '\0') {
        *(short *)((long)param_1 + (long)psVar5[-1] * 2) =
             *psVar5 + *(short *)((long)param_1 + (long)psVar5[-1] * 2);
        if ((uVar4 & 7) != 0) goto LAB_0123c900;
LAB_0123c8b8:
        pbVar2 = pbVar2 + 1;
      }
      else {
        if ((uVar4 & 7) == 0) goto LAB_0123c8b8;
LAB_0123c900:
        *pbVar2 = *pbVar2 << 1;
      }
      uVar4 = uVar4 + 1;
      psVar5 = psVar5 + 2;
    } while (uVar4 != 0x1ce);
    break;
  case 8:
    uVar4 = 1;
    *param_6 = 0x3d;
    psVar5 = &DAT_0032658a;
    do {
      if ((char)*pbVar2 < '\0') {
        *(short *)((long)param_1 + (long)psVar5[-1] * 2) =
             *psVar5 + *(short *)((long)param_1 + (long)psVar5[-1] * 2);
        if ((uVar4 & 7) != 0) goto LAB_0123c970;
LAB_0123c928:
        pbVar2 = pbVar2 + 1;
      }
      else {
        if ((uVar4 & 7) == 0) goto LAB_0123c928;
LAB_0123c970:
        *pbVar2 = *pbVar2 << 1;
      }
      uVar4 = uVar4 + 1;
      psVar5 = psVar5 + 2;
    } while (uVar4 != 0x1de);
    break;
  case 9:
    uVar4 = 1;
    *param_6 = 6;
    psVar5 = &DAT_00323fb2;
    do {
      if ((char)*pbVar2 < '\0') {
        *(short *)((long)param_1 + (long)psVar5[-1] * 2) =
             *psVar5 + *(short *)((long)param_1 + (long)psVar5[-1] * 2);
        if ((uVar4 & 7) != 0) goto LAB_0123ca0c;
LAB_0123c9c4:
        pbVar2 = pbVar2 + 1;
      }
      else {
        if ((uVar4 & 7) == 0) goto LAB_0123c9c4;
LAB_0123ca0c:
        *pbVar2 = *pbVar2 << 1;
      }
      uVar4 = uVar4 + 1;
      psVar5 = psVar5 + 2;
    } while (uVar4 != 0x24);
    *param_3 = 4;
    bVar3 = 4;
    if ((char)*pbVar2 < '\0') {
      bVar3 = 5;
    }
    *param_3 = bVar3;
    bVar3 = *pbVar2;
    *pbVar2 = bVar3 << 1;
    *param_4 = bVar3 >> 3 & 0xf;
    uVar1 = *param_5;
    goto joined_r0x0123ca50;
  default:
    *param_3 = 2;
    *param_5 = 0;
    bVar3 = *param_3;
    goto joined_r0x0123ca2c;
  case 0xe:
    bVar3 = 2;
    goto LAB_0123ca48;
  case 0xf:
    bVar3 = 7;
LAB_0123ca48:
    *param_3 = bVar3;
    uVar1 = *param_5;
joined_r0x0123ca50:
    if (uVar1 != 0) {
      return;
    }
    goto LAB_0123c98c;
  }
  *param_3 = 0;
  if (*param_5 == 0) {
LAB_0123c98c:
    bVar3 = *param_3;
joined_r0x0123ca2c:
    if (bVar3 == 0) {
      *param_3 = 3;
      return;
    }
    if ((bVar3 & 0xfe) == 4) {
      *param_3 = 6;
      return;
    }
  }
  return;
}

