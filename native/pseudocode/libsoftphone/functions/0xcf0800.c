// rea decompile_all
// name: FUN_00cf0800
// address: 0xcf0800
// body: available
// range: 0xcf0800-0xcf0efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf0800(long param_1,undefined8 *param_2,long param_3)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  char *pcVar17;
  void *local_170;
  undefined8 *local_168;
  int iStack_160;
  undefined4 uStack_15c;
  undefined1 local_158;
  char *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  char *local_130;
  undefined4 local_128;
  undefined1 auStack_100 [16];
  char *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  
  iVar3 = *(int *)(param_3 + 0x18);
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(param_2 + 1);
    uVar6 = iVar3 - 1;
    lVar15 = 0;
    plVar1 = (long *)(param_3 + 0x10);
    puVar12 = (undefined8 *)((ulong)&local_130 | 4);
    uVar14 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
    do {
      uVar2 = (ulong)uVar6 + lVar15;
      puVar9 = *(undefined8 **)(*plVar1 + lVar15 * 8 + uVar14);
      plVar11 = (long *)*puVar9;
      iVar8 = *(int *)((long)plVar11 + -4);
      if (iVar8 == 4) {
        if ((int)*plVar11 != 0x7473696c) goto LAB_00cf0918;
LAB_00cf0a04:
        FUN_00ce54fc(&local_130);
        lVar10 = FUN_008f6710(puVar9 + 4,&local_130);
        if (*(int *)(*(long *)(lVar10 + 8) + -4) == 0) {
          uVar16 = *(undefined8 *)(*(long *)(param_3 + 0x10) + uVar14 + lVar15 * 8);
          FUN_00ce60c8(&local_130);
                    /* try { // try from 00cf0a40 to 00cf0a47 has its CatchHandler @ 00cf0f74 */
          local_b0 = (char *)FUN_0121b69c(&local_130);
                    /* try { // try from 00cf0a4c to 00cf0a57 has its CatchHandler @ 00cf0f40 */
          FUN_00ce4e1c(uVar16,&local_b0);
          if (*(int *)(local_b0 + -4) != 0) {
            pcVar17 = local_b0 + -8;
            iVar8 = FUN_013a0a00(0xffffffff,pcVar17);
            if (iVar8 == 1) {
              operator_delete__(pcVar17);
            }
          }
          FUN_0121c4d4(&local_130);
          local_b0 = "/*%5b";
          uStack_a8 = CONCAT44(uStack_a8._4_4_,5);
          uVar16 = FUN_0121d03c(param_2,&local_b0);
          *puVar12 = 0;
          puVar12[1] = 0;
          *(undefined8 *)((long)puVar12 + 0xe) = 0;
          local_130 = (char *)CONCAT44(local_130._4_4_,1);
                    /* try { // try from 00cf0ac4 to 00cf0acf has its CatchHandler @ 00cf0f2c */
          FUN_0104f834(&local_130,uVar2 & 0xffffffff);
          iStack_160 = (int)local_130 + -1;
                    /* try { // try from 00cf0ae0 to 00cf0aeb has its CatchHandler @ 00cf0f28 */
          local_168 = puVar12;
          uVar16 = FUN_0121d03c(uVar16,&local_168);
          uStack_78 = CONCAT44(uStack_78._4_4_,3);
          local_80 = &DAT_002854ad;
                    /* try { // try from 00cf0b00 to 00cf0b07 has its CatchHandler @ 00cf0f24 */
          FUN_0121d03c(uVar16,&local_80);
          local_f0 = "/@name";
          local_e8 = 6;
          FUN_0121d03c(param_2,&local_f0);
          lVar10 = *(long *)(*plVar1 + uVar14 + lVar15 * 8);
          FUN_00ce54fc(&local_130);
          lVar10 = FUN_008f6710(lVar10 + 0x20,&local_130);
          pcVar17 = *(char **)(lVar10 + 8);
          local_130 = "";
          if (pcVar17 != (char *)0x0) {
            local_130 = pcVar17;
          }
          local_128 = *(undefined4 *)(pcVar17 + -4);
          FUN_0121c414(auStack_100,&local_130);
                    /* try { // try from 00cf0b7c to 00cf0ba7 has its CatchHandler @ 00cf0f90 */
          uVar16 = FUN_0108f990(0);
          FUN_01092b54(&local_130,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                       0x4390000003c,param_1 + 8,0,uVar16);
          if (local_130 != (char *)0x0) {
            local_168 = (undefined8 *)&DAT_0029b1fb;
            iStack_160 = 3;
            local_b0 = "Account Id";
            uStack_a8._0_4_ = 10;
                    /* try { // try from 00cf0bec to 00cf0d1f has its CatchHandler @ 00cf0f9c */
            FUN_008ad3f0(&local_130,&local_b0,&local_168,param_1 + 0x18);
            pcVar17 = local_130;
            uStack_d8 = 3;
            local_b0 = (char *)0x0;
            uStack_a8 = (ulong)uStack_a8._4_4_ << 0x20;
            local_e0 = &DAT_0029b1fb;
            uStack_78 = CONCAT44(uStack_d4,3);
            local_168 = (undefined8 *)0x0;
            iStack_160 = 0;
            local_80 = &DAT_0029b1fb;
            FUN_0117da1c(&local_b0,&local_168,&local_e0,&local_80);
            pcVar17 = pcVar17 + 0x40;
            uStack_88 = uStack_a8;
            local_90 = local_b0;
            FUN_0117db64(pcVar17,&local_90);
            uStack_c8 = CONCAT44(uStack_15c,iStack_160);
            local_d0 = local_168;
            local_c0 = "ResourceLists::Storage::sanitizeListFromXcapStorage";
            local_b8 = 0x33;
            FUN_0117d7a0(pcVar17,&local_c0,&local_d0);
            FUN_0117dc58(pcVar17,&local_e0);
            pcVar17 = local_130;
            uStack_d8 = 3;
            local_b0 = (char *)0x0;
            uStack_a8 = uStack_a8 & 0xffffffff00000000;
            local_e0 = &DAT_0029b1fb;
            uStack_78 = CONCAT44(uStack_d4,3);
            local_168 = (undefined8 *)0x0;
            iStack_160 = 0;
            local_80 = &DAT_0029b1fb;
            FUN_0117da1c(&local_b0,&local_168,&local_e0,&local_80);
            pcVar17 = pcVar17 + 0x40;
            uStack_88 = uStack_a8;
            local_90 = local_b0;
            FUN_0117db64(pcVar17,&local_90);
            uStack_c8 = CONCAT44(uStack_15c,iStack_160);
            local_d0 = local_168;
            local_c0 = "\nFixing nameless list entry in XCAP storage.";
            local_b8 = 0x2c;
            FUN_0117d7a0(pcVar17,&local_c0,&local_d0);
            FUN_0117dc58(pcVar17,&local_e0);
            pcVar17 = (char *)*param_2;
            local_168 = (undefined8 *)0x0;
            uVar5 = *(undefined4 *)(param_2 + 1);
            iStack_160 = 0;
            local_158 = 0;
                    /* try { // try from 00cf0d34 to 00cf0d3b has its CatchHandler @ 00cf0f0c */
            puVar9 = (undefined8 *)FUN_01223c54(&local_168);
            uStack_148 = puVar9[1];
            local_150 = (char *)*puVar9;
            uStack_88 = CONCAT44(uStack_88._4_4_,uVar5);
            local_140 = puVar9[2];
            uStack_78 = 0;
            local_90 = "";
            if (pcVar17 != (char *)0x0) {
              local_90 = pcVar17;
            }
                    /* try { // try from 00cf0d74 to 00cf0d97 has its CatchHandler @ 00cf0f80 */
            local_b0 = local_150;
            uStack_a8 = uStack_148;
            local_a0 = local_140;
            local_80 = (undefined *)((long)&uStack_78 + 4);
            uVar16 = FUN_01223d98(&local_80,&local_90,&local_b0);
            FUN_0121c350(&local_c0,uVar16,0,0x7fffffff);
            FUN_0121c4d4(&local_80);
            local_b0 = "Node Selector";
            uStack_a8._0_4_ = 0xd;
            local_80 = &DAT_0029b1fb;
            uStack_78._0_4_ = 3;
                    /* try { // try from 00cf0dc8 to 00cf0ddb has its CatchHandler @ 00cf0f00 */
            uVar16 = FUN_008ad3f0(&local_130,&local_b0,&local_80,&local_c0);
            uStack_a8 = CONCAT44(uStack_a8._4_4_,0xd);
            local_80 = &DAT_0029b1fb;
            uStack_78 = CONCAT44(uStack_78._4_4_,3);
            local_b0 = "New List Name";
                    /* try { // try from 00cf0df4 to 00cf0e03 has its CatchHandler @ 00cf0efc */
            FUN_008ad3f0(uVar16,&local_b0,&local_80,auStack_100);
            FUN_0121c4d4(&local_c0);
          }
          FUN_0109275c(&local_130);
                    /* try { // try from 00cf0e24 to 00cf0e43 has its CatchHandler @ 00cf0f94 */
          uVar16 = FUN_0121dcc0(auStack_100,0,0x22,1);
          FUN_0121d138(uVar16,0x22,1);
          local_130 = "application/xcap-att+xml";
          local_128 = 0x18;
                    /* try { // try from 00cf0e58 to 00cf0e63 has its CatchHandler @ 00cf0f20 */
          FUN_0121c414(&local_b0,&local_130);
                    /* try { // try from 00cf0e64 to 00cf0e77 has its CatchHandler @ 00cf0f10 */
          FUN_00cf00d0(param_1,param_2,&local_b0,auStack_100);
          FUN_0121c4d4(&local_b0);
                    /* try { // try from 00cf0e80 to 00cf0e8f has its CatchHandler @ 00cf0f94 */
          FUN_0121cf68(param_2,uVar4,0);
          FUN_0121c4d4(auStack_100);
        }
        FUN_00ced7cc(param_2,*(undefined8 *)(*plVar1 + uVar14 + lVar15 * 8));
        FUN_00cf0800(param_1,param_2,*(undefined8 *)(*plVar1 + uVar14 + lVar15 * 8));
        FUN_0121cf68(param_2,uVar4,0);
      }
      else {
        if (iVar8 == 0xe) {
          if (*plVar11 == 0x656372756f736572 && *(long *)((long)plVar11 + 6) == 0x737473696c2d6563)
          goto LAB_00cf0a04;
LAB_00cf0918:
          if ((-iVar3 + 1 == (int)lVar15) &&
             ((plVar13 = (long *)**(long **)*plVar1, *(int *)((long)plVar13 + -4) == 0xc &&
              (*plVar13 == 0x2d79616c70736964 && (int)plVar13[1] == 0x656d616e)))) {
            return;
          }
          if ((iVar8 == 8) && (*plVar11 == 0x6c616e7265747865)) goto LAB_00cf097c;
        }
        else {
          if ((iVar8 != 5) || ((int)*plVar11 != 0x72746e65 || *(char *)((long)plVar11 + 4) != 'y'))
          goto LAB_00cf0918;
LAB_00cf097c:
          FUN_00ce54fc(&local_130);
          lVar10 = FUN_008f6710(puVar9 + 4,&local_130);
          if (*(int *)(*(long *)(lVar10 + 8) + -4) != 0) goto LAB_00cf08a0;
        }
        FUN_0122b888(&local_170,plVar1,uVar2 & 0xffffffff);
        pvVar7 = local_170;
        if (local_170 != (void *)0x0) {
          FUN_0122c6f4(local_170);
          operator_delete(pvVar7);
        }
        local_170 = (void *)0xffffffffffffffff;
      }
LAB_00cf08a0:
      lVar15 = lVar15 + -1;
    } while (-iVar3 != (int)lVar15);
  }
  return;
}

