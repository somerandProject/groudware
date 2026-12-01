// rea decompile_all
// name: FUN_00ecffdc
// address: 0xecffdc
// body: available
// range: 0xecffdc-0xed046b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ecffdc(long param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  void *__s1;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int *piVar12;
  ulong uVar13;
  long *plVar14;
  int *local_e0;
  char *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  int *local_78;
  char *local_70;
  undefined4 local_68;
  
  piVar6 = operator_new(0x80);
  *(int **)(piVar6 + 0xe) = piVar6 + 0x11;
  *(undefined1 *)(piVar6 + 5) = 0;
  piVar12 = piVar6 + 0x12;
  *(int **)piVar12 = piVar6 + 0x15;
  *(int **)(piVar6 + 2) = piVar6 + 5;
  *(int **)(piVar6 + 0x1a) = piVar6 + 0x1d;
  lVar8 = param_2 + 0x20;
  *piVar6 = 0;
  piVar6[4] = 0;
  *(undefined1 *)(piVar6 + 9) = 0;
  *(int **)(piVar6 + 6) = piVar6 + 9;
  *(undefined1 *)(piVar6 + 0xd) = 0;
  piVar6[8] = 0;
  *(int **)(piVar6 + 10) = piVar6 + 0xd;
  piVar6[0xc] = 0;
  piVar6[0x10] = 0;
  piVar6[0x11] = 0;
  *(int **)(piVar6 + 0x16) = piVar6 + 0x19;
  piVar6[0x14] = 0;
  piVar6[0x15] = 0;
  piVar6[0x18] = 0;
  piVar6[0x19] = 0;
  piVar6[0x1c] = 0;
  piVar6[0x1d] = 0;
  *(undefined1 *)(piVar6 + 0x1e) = 0;
  local_98 = &DAT_002bf363;
  local_90 = 4;
                    /* try { // try from 00ed00a8 to 00ed00df has its CatchHandler @ 00ed0498 */
  local_78 = piVar6;
  lVar7 = FUN_008f6710(lVar8,&local_98);
  puVar9 = *(undefined4 **)(lVar7 + 8);
  local_88 = &DAT_002bc31a;
  if (puVar9 != (undefined4 *)0x0) {
    local_88 = puVar9;
  }
  local_80 = puVar9[-1];
  FUN_00e95818(piVar6,&local_88);
  local_b0 = 4;
  local_b8 = &DAT_0028cdd2;
                    /* try { // try from 00ed00f4 to 00ed0123 has its CatchHandler @ 00ed0494 */
  lVar7 = FUN_008f6710(lVar8,&local_b8);
  puVar9 = *(undefined4 **)(lVar7 + 8);
  local_a8 = &DAT_002bc31a;
  if (puVar9 != (undefined4 *)0x0) {
    local_a8 = puVar9;
  }
  local_a0 = puVar9[-1];
  FUN_00eaaa34(piVar6 + 2,&local_a8);
  plVar14 = (long *)(param_2 + 0x10);
  local_70 = "subject";
  local_68 = 7;
                    /* try { // try from 00ed013c to 00ed0183 has its CatchHandler @ 00ed04a4 */
  uVar3 = FUN_0122bc3c(plVar14,&local_70,0xffffffff);
  if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar14 + (ulong)uVar3 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  pcVar10 = *(char **)(lVar7 + 8);
  local_70 = "";
  if (pcVar10 != (char *)0x0) {
    local_70 = pcVar10;
  }
  local_68 = *(undefined4 *)(pcVar10 + -4);
  FUN_0121cc9c(piVar6 + 0xe,&local_70);
  local_68 = 4;
  local_70 = "body";
                    /* try { // try from 00ed0198 to 00ed01df has its CatchHandler @ 00ed04a0 */
  uVar3 = FUN_0122bc3c(plVar14,&local_70,0xffffffff);
  if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar14 + (ulong)uVar3 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  pcVar10 = *(char **)(lVar7 + 8);
  local_70 = "";
  if (pcVar10 != (char *)0x0) {
    local_70 = pcVar10;
  }
  local_68 = *(undefined4 *)(pcVar10 + -4);
  FUN_0121cc9c(piVar12,&local_70);
  local_68 = 6;
  local_70 = "thread";
                    /* try { // try from 00ed01f4 to 00ed023b has its CatchHandler @ 00ed049c */
  uVar3 = FUN_0122bc3c(plVar14,&local_70,0xffffffff);
  if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar14 + (ulong)uVar3 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  pcVar10 = *(char **)(lVar7 + 8);
  local_70 = "";
  if (pcVar10 != (char *)0x0) {
    local_70 = pcVar10;
  }
  local_68 = *(undefined4 *)(pcVar10 + -4);
  FUN_0121cc9c(piVar6 + 0x16,&local_70);
  local_c0 = 2;
  local_c8 = &DAT_00286a4e;
                    /* try { // try from 00ed0250 to 00ed027f has its CatchHandler @ 00ed0490 */
  lVar8 = FUN_008f6710(lVar8,&local_c8);
  pcVar10 = *(char **)(lVar8 + 8);
  local_70 = "";
  if (pcVar10 != (char *)0x0) {
    local_70 = pcVar10;
  }
  local_68 = *(undefined4 *)(pcVar10 + -4);
  FUN_0121cc9c(piVar6 + 0x1a,&local_70);
  local_68 = 0x10;
  local_70 = "receipts:request";
                    /* try { // try from 00ed0294 to 00ed02a3 has its CatchHandler @ 00ed048c */
  uVar3 = FUN_0122bc3c(plVar14,&local_70,0xffffffff);
  if ((int)uVar3 < 0) {
    bVar2 = false;
  }
  else {
    bVar2 = *(long *)(*plVar14 + (ulong)uVar3 * 8) != 0;
  }
  *(bool *)(piVar6 + 0x1e) = bVar2;
  if (*piVar6 == 2) {
    uVar3 = *(uint *)(param_2 + 0x28);
    lVar8 = *(long *)(param_2 + 0x20);
    if (uVar3 == 0) {
      uVar13 = 0;
LAB_00ed0330:
      if ((((uint)uVar13 != uVar3) &&
          (lVar8 = *(long *)(lVar8 + (long)(int)(uint)uVar13 * 8), lVar8 != 0)) &&
         (iVar4 = *(int *)(param_1 + 0x10), iVar4 != 0)) {
        puVar11 = *(undefined4 **)(lVar8 + 8);
        iVar1 = puVar11[-1];
        plVar14 = (long *)(*(long *)(param_1 + 8) + (long)iVar4 * 8);
        puVar9 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          puVar9 = puVar11;
        }
        do {
          plVar14 = plVar14 + -1;
          lVar8 = *plVar14;
          puVar11 = &DAT_002bc31a;
          if (*(undefined4 **)(lVar8 + 8) != (undefined4 *)0x0) {
            puVar11 = *(undefined4 **)(lVar8 + 8);
          }
          if (((*(int *)(lVar8 + 0x10) == iVar1) &&
              ((iVar1 == 0 || (iVar5 = memcmp(puVar11,puVar9,(long)iVar1), iVar5 == 0)))) &&
             (*(int *)(lVar8 + 0x20) == 0)) {
            *(undefined4 *)(lVar8 + 0x20) = 3;
                    /* try { // try from 00ed0464 to 00ed0467 has its CatchHandler @ 00ed046c */
            FUN_0109f05c(lVar8 + 0x28);
            goto LAB_00ed0430;
          }
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    else {
      uVar13 = 0;
      do {
        __s1 = (void *)**(undefined8 **)(lVar8 + uVar13 * 8);
        iVar1 = *(int *)((long)__s1 + -4);
        bVar2 = iVar1 == 2;
        iVar4 = iVar1;
        if (1 < iVar1) {
          iVar4 = 2;
        }
        if (iVar4 != 0) {
          iVar4 = memcmp(__s1,&DAT_00286a4e,(long)iVar4);
          bVar2 = false;
          if (iVar4 == 0) {
            bVar2 = iVar1 == 2;
          }
        }
        if (bVar2) goto LAB_00ed0330;
        uVar13 = uVar13 + 1;
      } while (uVar3 != uVar13);
    }
    if (piVar6[0x14] == 0) {
      local_68 = 0x21;
      local_70 = "A message could not be delivered.";
                    /* try { // try from 00ed03f8 to 00ed0403 has its CatchHandler @ 00ed0470 */
      FUN_0121cc9c(piVar12,&local_70);
    }
    else {
      local_d0 = 0x2e;
      local_d8 = "The following message could not be delivered:\n";
                    /* try { // try from 00ed03d0 to 00ed03df has its CatchHandler @ 00ed0474 */
      FUN_0121da74(piVar12,0,&local_d8);
    }
  }
  if (piVar6[0x14] != 0) {
    local_78 = (int *)0x0;
    local_e0 = piVar6;
                    /* try { // try from 00ed0418 to 00ed041f has its CatchHandler @ 00ed047c */
    FUN_00ed06b8(param_1 + 0x18,&local_e0);
    FUN_00aefc14(&local_e0);
                    /* try { // try from 00ed042c to 00ed042f has its CatchHandler @ 00ed0478 */
    FUN_0109f05c(param_1 + 0x30);
  }
LAB_00ed0430:
  FUN_00aefc14(&local_78);
  return;
}

