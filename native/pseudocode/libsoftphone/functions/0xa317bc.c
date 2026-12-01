// rea decompile_all
// name: FUN_00a317bc
// address: 0xa317bc
// body: available
// range: 0xa317bc-0xa31aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a317bc(undefined8 *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  ulong uVar11;
  undefined8 uVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  undefined1 auStack_60 [16];
  char *local_50;
  undefined4 local_48;
  
  lVar8 = FUN_00bb83b0();
  if ((lVar8 != 0) && (*(int *)(lVar8 + 0x18) != 2)) goto LAB_00a31a54;
  lVar8 = *(long *)(param_3 + 0x308);
  plVar1 = (long *)(lVar8 + 0x10);
  local_50 = "genericSmsSendUrl";
  local_48 = 0x11;
  uVar6 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar6 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  if (*(int *)(*(long *)(lVar9 + 8) + -4) != 0) {
    pvVar10 = operator_new(0x1e8);
                    /* try { // try from 00a3184c to 00a31857 has its CatchHandler @ 00a31ad0 */
    FUN_00a32444(pvVar10,param_2,lVar8);
LAB_00a31a78:
    *param_1 = pvVar10;
    return;
  }
  local_48 = 0x14;
  local_50 = "acrobitsMessagingUrl";
  uVar6 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar6 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  if (*(int *)(*(long *)(lVar9 + 8) + -4) != 0) {
    pvVar10 = operator_new(0x1f8);
                    /* try { // try from 00a318ac to 00a318b7 has its CatchHandler @ 00a31acc */
    FUN_00a7375c(pvVar10,param_2,lVar8);
    goto LAB_00a31a78;
  }
  FUN_0121c350(auStack_60,lVar8 + 0xa8,0,0x7fffffff);
                    /* try { // try from 00a318d0 to 00a318d7 has its CatchHandler @ 00a31ab8 */
  uVar11 = FUN_00b68858(auStack_60);
  FUN_0121c4d4(auStack_60);
  if ((uVar11 & 1) != 0) {
    pvVar10 = operator_new(0x238);
                    /* try { // try from 00a318f4 to 00a318ff has its CatchHandler @ 00a31ab4 */
    FUN_00a74f44(pvVar10,param_2,lVar8);
    goto LAB_00a31a78;
  }
  uVar6 = *(uint *)(lVar8 + 0xb0);
  pbVar14 = *(byte **)(lVar8 + 0xa8);
  if (0xb < (int)uVar6) {
    pbVar15 = (byte *)&DAT_002bc31a;
    if (pbVar14 != (byte *)0x0) {
      pbVar15 = pbVar14;
    }
    lVar9 = 0xb;
    do {
      if (lVar9 == -1) {
        pvVar10 = operator_new(0x230);
                    /* try { // try from 00a31a68 to 00a31a77 has its CatchHandler @ 00a31ab0 */
        FUN_00a760d0(pvVar10,param_2,lVar8,1);
        goto LAB_00a31a78;
      }
      bVar4 = pbVar15[lVar9 + (ulong)(uVar6 - 0xc)];
      bVar5 = "pennytel.com"[lVar9];
      lVar9 = lVar9 + -1;
      uVar13 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar13 = (uint)bVar4;
      }
      uVar16 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar16 = (uint)bVar5;
      }
    } while (uVar13 == uVar16);
  }
  pbVar15 = (byte *)&DAT_002bc31a;
  if (pbVar14 != (byte *)0x0) {
    pbVar15 = pbVar14;
  }
  uVar13 = uVar6;
  if (7 < (int)uVar6) {
    uVar13 = 8;
  }
  uVar11 = (ulong)uVar13;
  if (uVar13 == 0) {
LAB_00a319f8:
    pcVar2 = &DAT_002cdcd4;
    if (7 < (int)uVar6) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (uVar6 != 8) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 == '\0') {
      FUN_00a31ae4(&local_50,param_2,lVar8);
      goto LAB_00a31aa4;
    }
  }
  else {
    pbVar14 = (byte *)"sipme.me";
    do {
      uVar11 = uVar11 - 1;
      bVar4 = *pbVar15;
      bVar5 = *pbVar14;
      uVar13 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar13 = (uint)bVar4;
      }
      uVar16 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar16 = (uint)bVar5;
      }
      pcVar2 = &DAT_002cdcd4;
      if (uVar16 <= uVar13) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar13 != uVar16) {
        pcVar3 = pcVar2;
      }
    } while ((*pcVar3 == '\0') && (pbVar15 = pbVar15 + 1, pbVar14 = pbVar14 + 1, uVar11 != 0));
    if (*pcVar3 == '\0') goto LAB_00a319f8;
  }
  iVar7 = *(int *)(param_3 + 0x318);
  if ((iVar7 != DAT_0145ac18) ||
     (((iVar7 != 0 &&
       (iVar7 = memcmp(*(void **)(param_3 + 0x310),DAT_0145ac10,(long)iVar7), iVar7 != 0)) ||
      (*(char *)(lVar8 + 0x810) == '\0')))) {
LAB_00a31a54:
    *param_1 = 0;
    return;
  }
  uVar12 = FUN_00bb8570();
  FUN_00a31b40(&local_50,uVar12,param_3);
LAB_00a31aa4:
  *param_1 = local_50;
  return;
}

