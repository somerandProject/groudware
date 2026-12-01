// rea decompile_all
// name: FUN_00cef164
// address: 0xcef164
// body: available
// range: 0xcef164-0xcef8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cef164(long param_1,undefined8 *param_2,long param_3,long param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  long *plVar11;
  undefined4 *puVar12;
  long *plVar13;
  byte bVar14;
  undefined *puVar15;
  char *pcVar16;
  undefined *local_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 local_158;
  char *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined4 *local_130;
  undefined4 local_128;
  undefined *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  char *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  
  if ((*(int *)(param_3 + 0x18) == 0) ||
     (plVar8 = *(long **)**(undefined8 **)(param_3 + 0x10), *(int *)((long)plVar8 + -4) != 0xc)) {
    bVar3 = false;
    iVar4 = *(int *)(param_4 + 0x18);
    if (iVar4 != 0) goto LAB_00cef200;
LAB_00cef254:
    bVar14 = 0;
  }
  else {
    bVar3 = *plVar8 == 0x2d79616c70736964 && (int)plVar8[1] == 0x656d616e;
    iVar4 = *(int *)(param_4 + 0x18);
    if (iVar4 == 0) goto LAB_00cef254;
LAB_00cef200:
    plVar8 = *(long **)**(undefined8 **)(param_4 + 0x10);
    if (*(int *)((long)plVar8 + -4) != 0xc) goto LAB_00cef254;
    bVar14 = (*plVar8 == 0x2d79616c70736964 && (int)plVar8[1] == 0x656d616e) << 1;
  }
  bVar14 = bVar14 | bVar3;
  if (bVar14 != 3) {
    if (bVar14 == 2) {
      if (iVar4 != 0) {
        plVar8 = (long *)**(long **)(param_4 + 0x10);
        plVar13 = (long *)*plVar8;
        if ((*(int *)((long)plVar13 + -4) == 0xc) &&
           (*plVar13 == 0x2d79616c70736964 && (int)plVar13[1] == 0x656d616e)) goto LAB_00cef89c;
      }
      FUN_00ce54fc(&local_130,param_4);
      plVar8 = (long *)FUN_008f6710(param_4 + 0x20,&local_130);
LAB_00cef89c:
      FUN_00ce5bec(param_3,plVar8 + 1);
      return;
    }
    if (bVar14 != 1) {
      return;
    }
    plVar8 = (long *)**(undefined8 **)(param_3 + 0x10);
    goto LAB_00cef27c;
  }
  if (*(int *)(param_3 + 0x18) == 0) {
LAB_00cef5a8:
    FUN_00ce54fc(&local_130,param_3);
    lVar7 = FUN_008f6710(param_3 + 0x20,&local_130);
    plVar8 = (long *)(lVar7 + 8);
    if (*(int *)(param_4 + 0x18) == 0) goto LAB_00cef600;
LAB_00cef5d0:
    plVar13 = (long *)**(long **)(param_4 + 0x10);
    plVar11 = (long *)*plVar13;
    if ((*(int *)((long)plVar11 + -4) != 0xc) ||
       (*plVar11 != 0x2d79616c70736964 || (int)plVar11[1] != 0x656d616e)) goto LAB_00cef600;
  }
  else {
    plVar8 = *(long **)**(long **)(param_3 + 0x10);
    if ((*(int *)((long)plVar8 + -4) != 0xc) ||
       (*plVar8 != 0x2d79616c70736964 || (int)plVar8[1] != 0x656d616e)) goto LAB_00cef5a8;
    plVar8 = (long *)**(long **)(param_3 + 0x10) + 1;
    if (iVar4 != 0) goto LAB_00cef5d0;
LAB_00cef600:
    FUN_00ce54fc(&local_130,param_4);
    plVar13 = (long *)FUN_008f6710(param_4 + 0x20,&local_130);
  }
  puVar12 = (undefined4 *)*plVar8;
  puVar9 = (undefined4 *)plVar13[1];
  iVar4 = puVar12[-1];
  puVar10 = &DAT_002bc31a;
  if (puVar12 != (undefined4 *)0x0) {
    puVar10 = puVar12;
  }
  puVar12 = &DAT_002bc31a;
  if (puVar9 != (undefined4 *)0x0) {
    puVar12 = puVar9;
  }
  if (iVar4 == puVar9[-1]) {
    if (iVar4 == 0) {
      return;
    }
    iVar4 = memcmp(puVar10,puVar12,(long)iVar4);
    if (iVar4 == 0) {
      return;
    }
  }
  if (*(int *)(param_3 + 0x18) == 0) {
LAB_00cef694:
    FUN_00ce54fc(&local_130,param_3);
    plVar8 = (long *)FUN_008f6710(param_3 + 0x20,&local_130);
  }
  else {
    plVar8 = (long *)**(long **)(param_3 + 0x10);
    plVar13 = (long *)*plVar8;
    if ((*(int *)((long)plVar13 + -4) != 0xc) ||
       (*plVar13 != 0x2d79616c70736964 || (int)plVar13[1] != 0x656d616e)) goto LAB_00cef694;
  }
  puVar10 = (undefined4 *)plVar8[1];
  local_130 = &DAT_002bc31a;
  if (puVar10 != (undefined4 *)0x0) {
    local_130 = puVar10;
  }
  local_128 = puVar10[-1];
  FUN_0121c414(&local_a0,&local_130);
  local_d8 = 2;
  local_e0 = &DAT_00293f93;
                    /* try { // try from 00cef6ec to 00cef773 has its CatchHandler @ 00cef960 */
  uVar5 = FUN_0121d03c(&local_a0,&local_e0);
  if (*(int *)(param_4 + 0x18) == 0) {
LAB_00cef734:
    FUN_00ce54fc(&local_130,param_4);
    plVar8 = (long *)FUN_008f6710(param_4 + 0x20,&local_130);
  }
  else {
    plVar8 = (long *)**(long **)(param_4 + 0x10);
    plVar13 = (long *)*plVar8;
    if ((*(int *)((long)plVar13 + -4) != 0xc) ||
       (*plVar13 != 0x2d79616c70736964 || (int)plVar13[1] != 0x656d616e)) goto LAB_00cef734;
  }
  puVar10 = (undefined4 *)plVar8[1];
  local_f0 = &DAT_002bc31a;
  if (puVar10 != (undefined4 *)0x0) {
    local_f0 = puVar10;
  }
  local_e8 = puVar10[-1];
  uVar5 = FUN_0121d03c(uVar5,&local_f0);
  local_f8 = 1;
  local_100 = &DAT_002bf2eb;
                    /* try { // try from 00cef788 to 00cef7af has its CatchHandler @ 00cef95c */
  puVar6 = (undefined8 *)FUN_0121d03c(uVar5,&local_100);
  local_128 = *(undefined4 *)(puVar6 + 1);
  local_130 = &DAT_002bc31a;
  if ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
    local_130 = (undefined4 *)*puVar6;
  }
  local_168 = (undefined *)FUN_0121b4a8(&local_130);
                    /* try { // try from 00cef7b4 to 00cef7bf has its CatchHandler @ 00cef8f0 */
  FUN_00ce5924(param_3,&local_168);
  if (*(int *)(local_168 + -4) != 0) {
    puVar15 = local_168 + -8;
    iVar4 = FUN_013a0a00(0xffffffff,puVar15);
    if (iVar4 == 1) {
      operator_delete__(puVar15);
    }
  }
  FUN_0121c4d4(&local_a0);
  if (*(int *)(param_3 + 0x18) == 0) {
    return;
  }
  plVar8 = (long *)**(undefined8 **)(param_3 + 0x10);
  plVar13 = (long *)*plVar8;
  if (*(int *)((long)plVar13 + -4) != 0xc) {
    return;
  }
  if (*plVar13 != 0x2d79616c70736964 || (int)plVar13[1] != 0x656d616e) {
    return;
  }
LAB_00cef27c:
  uVar1 = *(undefined4 *)(param_2 + 1);
  FUN_00ced7cc(param_2,plVar8);
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_130,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
               0x3d00000003c,param_1 + 8,0,uVar5);
  if (local_130 != (undefined4 *)0x0) {
    local_a0 = "Account Id";
    uStack_98._0_4_ = 10;
    local_168 = &DAT_0029b1fb;
    uStack_160 = 3;
                    /* try { // try from 00cef2ec to 00cef413 has its CatchHandler @ 00cef974 */
    FUN_008ad3f0(&local_130,&local_a0,&local_168,param_1 + 0x18);
    puVar10 = local_130;
    local_d0 = &DAT_0029b1fb;
    uStack_c8 = 3;
    local_a0 = (char *)0x0;
    uStack_68 = CONCAT44(uStack_c4,3);
    uStack_98 = (ulong)uStack_98._4_4_ << 0x20;
    local_168 = (undefined *)0x0;
    uStack_160 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_a0,&local_168,&local_d0,&local_70);
    puVar10 = puVar10 + 0x10;
    uStack_78 = uStack_98;
    local_80 = local_a0;
    FUN_0117db64(puVar10,&local_80);
    uStack_b8 = CONCAT44(uStack_15c,uStack_160);
    local_a8 = 0x39;
    local_b0 = "ResourceLists::Storage::mergeInDisplayNameFromXcapStorage";
    local_c0 = local_168;
    FUN_0117d7a0(puVar10,&local_b0,&local_c0);
    FUN_0117dc58(puVar10,&local_d0);
    puVar10 = local_130;
    local_d0 = &DAT_0029b1fb;
    local_a0 = (char *)0x0;
    uStack_98 = uStack_98 & 0xffffffff00000000;
    uStack_c8 = 3;
    uStack_68 = CONCAT44(uStack_c4,3);
    local_168 = (undefined *)0x0;
    uStack_160 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_a0,&local_168,&local_d0,&local_70);
    puVar10 = puVar10 + 0x10;
    uStack_78 = uStack_98;
    local_80 = local_a0;
    FUN_0117db64(puVar10,&local_80);
    uStack_b8 = CONCAT44(uStack_15c,uStack_160);
    local_a8 = 0x1f;
    local_b0 = "\nCopying entry to XCAP storage.";
    local_c0 = local_168;
    FUN_0117d7a0(puVar10,&local_b0,&local_c0);
    FUN_0117dc58(puVar10,&local_d0);
    pcVar16 = (char *)*param_2;
    local_168 = (undefined *)0x0;
    uVar2 = *(undefined4 *)(param_2 + 1);
    uStack_160 = 0;
    local_158 = 0;
                    /* try { // try from 00cef428 to 00cef42f has its CatchHandler @ 00cef948 */
    puVar6 = (undefined8 *)FUN_01223c54(&local_168);
    uStack_148 = puVar6[1];
    local_150 = (char *)*puVar6;
    local_70 = (undefined *)((long)&uStack_68 + 4);
    local_140 = puVar6[2];
    local_80 = "";
    if (pcVar16 != (char *)0x0) {
      local_80 = pcVar16;
    }
    uStack_78 = CONCAT44(uStack_78._4_4_,uVar2);
    uStack_68 = 0;
                    /* try { // try from 00cef46c to 00cef48f has its CatchHandler @ 00cef94c */
    local_a0 = local_150;
    uStack_98 = uStack_148;
    local_90 = local_140;
    uVar5 = FUN_01223d98(&local_70,&local_80,&local_a0);
    FUN_0121c350(&local_b0,uVar5,0,0x7fffffff);
    FUN_0121c4d4(&local_70);
    local_70 = &DAT_0029b1fb;
    uStack_98._0_4_ = 0xd;
    local_a0 = "Node Selector";
    uStack_68._0_4_ = 3;
                    /* try { // try from 00cef4b8 to 00cef4cb has its CatchHandler @ 00cef93c */
    uVar5 = FUN_008ad3f0(&local_130,&local_a0,&local_70,&local_b0);
                    /* try { // try from 00cef4d8 to 00cef4e7 has its CatchHandler @ 00cef938 */
    FUN_0122cb4c(&local_80,**(undefined8 **)(param_3 + 0x10),2,0);
    local_70 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_98._4_4_,5);
    local_a0 = "Entry";
    uStack_68 = CONCAT44(uStack_68._4_4_,3);
                    /* try { // try from 00cef508 to 00cef51b has its CatchHandler @ 00cef924 */
    FUN_00aa5c60(uVar5,&local_a0,&local_70,&local_80);
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_b0);
  }
  FUN_0109275c(&local_130);
  FUN_00cf05b8(param_1,param_2,**(undefined8 **)(param_3 + 0x10));
  FUN_0121cf68(param_2,uVar1,0);
  return;
}

