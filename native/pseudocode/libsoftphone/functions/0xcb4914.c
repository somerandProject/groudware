// rea decompile_all
// name: FUN_00cb4914
// address: 0xcb4914
// body: available
// range: 0xcb4914-0xcb4fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cb4cfc) */
/* WARNING: Removing unreachable block (ram,0x00cb4d10) */

void FUN_00cb4914(long *param_1,long param_2)

{
  long *plVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined *puVar18;
  void *pvVar19;
  undefined4 *puVar20;
  undefined8 *local_150;
  undefined **local_140;
  long *plStack_138;
  undefined1 *local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined3 uStack_11c;
  undefined ***local_118;
  long *local_110;
  undefined *local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  long *local_d8;
  long *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  long *local_c0;
  undefined8 uStack_b8;
  undefined4 *local_b0;
  uint local_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  long *local_90;
  undefined8 uStack_88;
  long *local_78;
  uint uStack_70;
  undefined4 uStack_6c;
  
  uVar5 = *(uint *)((long)param_1 + 0xc);
  if ((uVar5 & 0xfffffffe) == 2) {
    if (uVar5 != 2) {
      *(uint *)(param_1 + 1) = uVar5;
      *(undefined4 *)((long)param_1 + 0xc) = 2;
      FUN_0109f05c(param_1 + 2);
    }
    FUN_00cb50a8(param_1 + 0x22,0x16);
    lVar15 = 0;
    uVar17 = 0;
    plVar1 = param_1 + 5;
    do {
      puVar7 = (undefined8 *)param_1[0x21];
      if ((puVar7 == (undefined8 *)0x0) ||
         (uVar8 = (**(code **)*puVar7)(puVar7,*(undefined4 *)((long)&DAT_013e3710 + lVar15)),
         (uVar8 & 1) != 0)) {
        lVar16 = *(long *)((long)&DAT_013e3708 + lVar15);
        bVar2 = *(byte *)(param_2 + lVar16);
        if (bVar2 - 1 < 2) {
          uVar5 = 0xf5f0b >> (uVar17 & 0x3f);
          if ((uint)bVar2 == (uint)*(byte *)((long)plVar1 + lVar16)) {
            if ((uVar5 & 1) == 0) {
              local_150 = *(undefined8 **)((long)&DAT_013e3718 + lVar15);
              uVar8 = (*(code *)*local_150)(plVar1,param_2);
              if ((uVar8 & 1) == 0) {
                *(undefined1 *)((long)plVar1 + lVar16) = *(undefined1 *)(param_2 + lVar16);
                goto LAB_00cb4a58;
              }
            }
          }
          else {
            *(byte *)((long)plVar1 + lVar16) = bVar2;
            local_150 = *(undefined8 **)((long)&DAT_013e3718 + lVar15);
            if ((uVar5 & 1) == 0) {
LAB_00cb4a58:
              (*(code *)local_150[1])(plVar1,param_2);
              bVar3 = true;
            }
            else {
              bVar3 = false;
            }
            local_d8 = operator_new(0xa8);
            local_d8[5] = 0;
            local_d8[0x14] = 0;
            local_108 = &DAT_002ae00e;
            plVar12 = local_d8 + 2;
            *plVar12 = (long)local_d8 + 0x1c;
            local_d8[9] = 0;
            local_d8[8] = 0;
            local_d8[0xb] = 0;
            local_d8[10] = 0;
            *local_d8 = (long)local_d8 + 0xc;
            local_d8[1] = 0;
            local_d8[7] = 0;
            local_d8[6] = 0;
            local_d8[10] = (long)local_d8 + 0x5c;
            local_d8[3] = 0;
            local_d8[4] = (long)local_d8 + 0x2c;
            local_d8[0x11] = 0;
            local_d8[0x10] = 0;
            local_d8[0x13] = 0;
            local_d8[0x12] = 0;
            local_d8[0xc] = (long)local_d8 + 0x6c;
            local_d8[0xd] = 0;
            local_d8[0xe] = (long)local_d8 + 0x7c;
            local_d8[0xf] = 0;
            uStack_100 = 3;
                    /* try { // try from 00cb4af0 to 00cb4af7 has its CatchHandler @ 00cb5080 */
            FUN_0121cc9c(local_d8,&local_108);
            puVar20 = *(undefined4 **)((long)&PTR_s__AnonymousCallRejection_013e3700 + lVar15);
            lVar14 = *param_1;
                    /* try { // try from 00cb4b04 to 00cb4b0f has its CatchHandler @ 00cb507c */
            uVar5 = __strlen_chk(puVar20,0xffffffffffffffff);
            local_108 = (undefined *)0x0;
            uStack_100 = 0;
            local_78 = (long *)0x0;
            local_d0 = (long *)0x27681d;
            uStack_70 = 0;
            uStack_c8 = 0x34;
            uStack_88 = CONCAT44(uStack_c4,0x34);
            local_90 = (long *)0x27681d;
                    /* try { // try from 00cb4b40 to 00cb4c0f has its CatchHandler @ 00cb5094 */
            FUN_0117da1c(&local_108,&local_78,&local_d0,&local_90);
            uStack_98 = CONCAT44(uStack_fc,uStack_100);
            local_a0 = local_108;
            FUN_0117db64(plVar12,&local_a0);
            puVar11 = *(undefined4 **)(lVar14 + 0x28);
            local_a8 = *(undefined4 *)(lVar14 + 0x30);
            uStack_b8 = CONCAT44(uStack_6c,uStack_70);
            local_b0 = &DAT_002bc31a;
            if (puVar11 != (undefined4 *)0x0) {
              local_b0 = puVar11;
            }
            local_c0 = local_78;
            FUN_0117d7a0(plVar12,&local_b0,&local_c0);
            uStack_88 = CONCAT44(uStack_c4,uStack_c8);
            local_108 = (undefined *)0x0;
            uStack_100 = 0;
            local_78 = (long *)0x0;
            uStack_70 = 0;
            local_90 = local_d0;
            FUN_0117da1c(&local_108,&local_78,&local_d0,&local_90);
            uStack_98 = CONCAT44(uStack_fc,uStack_100);
            local_a0 = local_108;
            FUN_0117db64(plVar12,&local_a0);
            local_a8 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
            uStack_b8 = CONCAT44(uStack_6c,uStack_70);
            local_c0 = local_78;
            local_b0 = puVar20;
            FUN_0117d7a0(plVar12,&local_b0,&local_c0);
            FUN_0117dc58(plVar12,&local_d0);
                    /* try { // try from 00cb4c10 to 00cb4c17 has its CatchHandler @ 00cb5078 */
            FUN_0122c3b8(&local_108);
            plVar12 = *(long **)((long)&DAT_013e3720 + lVar15);
            if (lVar15 != 0x280) {
              plVar12 = (long *)((long)puVar20 + 1);
            }
                    /* try { // try from 00cb4c2c to 00cb4c37 has its CatchHandler @ 00cb5074 */
            uStack_70 = __strlen_chk(plVar12,0xffffffffffffffff);
            uStack_70 = uStack_70 & ((int)uStack_70 >> 0x1f ^ 0xffffffffU);
                    /* try { // try from 00cb4c44 to 00cb4c4b has its CatchHandler @ 00cb5084 */
            local_78 = plVar12;
            puVar9 = (undefined *)FUN_0121b4a8(&local_78);
            if (*(int *)(local_108 + -4) != 0) {
              puVar18 = local_108 + -8;
              local_108 = puVar9;
              iVar6 = FUN_013a0a00(0xffffffff,puVar18);
              puVar9 = local_108;
              if (iVar6 == 1) {
                operator_delete__(puVar18);
                puVar9 = local_108;
              }
            }
            local_108 = puVar9;
            local_78 = (long *)0x29a036;
            uStack_70 = 0x1f;
                    /* try { // try from 00cb4c98 to 00cb4c9f has its CatchHandler @ 00cb5084 */
            uVar10 = FUN_0121b4a8(&local_78);
            local_78 = (long *)0x2936de;
            uStack_70 = 5;
                    /* try { // try from 00cb4cb8 to 00cb4cc3 has its CatchHandler @ 00cb5044 */
            lVar14 = FUN_008ad5b4(auStack_e8,&local_78);
            lVar13 = *(long *)(lVar14 + 8);
            *(undefined8 *)(lVar14 + 8) = uVar10;
            if (*(int *)(lVar13 + -4) != 0) {
              pvVar19 = (void *)(lVar13 + -8);
              iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
              if (iVar6 == 1) {
                operator_delete__(pvVar19);
              }
            }
            local_78 = (long *)0x277c9b;
            uStack_70 = 6;
                    /* try { // try from 00cb4d2c to 00cb4d33 has its CatchHandler @ 00cb5084 */
            local_90 = (long *)FUN_0121b4a8(&local_78);
            bVar4 = *(char *)((long)plVar1 + lVar16) != '\x01';
            local_78 = (long *)&DAT_00299a80;
            if (bVar4) {
              local_78 = (long *)0x281eb9;
            }
            uStack_70 = 4;
            if (bVar4) {
              uStack_70 = 5;
            }
                    /* try { // try from 00cb4d64 to 00cb4d6b has its CatchHandler @ 00cb502c */
            local_a0 = (undefined *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00cb4d70 to 00cb4d7f has its CatchHandler @ 00cb4ff8 */
            FUN_0122b29c(auStack_f8,&local_90,&local_a0);
            if (*(int *)(local_a0 + -4) != 0) {
              puVar9 = local_a0 + -8;
              iVar6 = FUN_013a0a00(0xffffffff,puVar9);
              if (iVar6 == 1) {
                operator_delete__(puVar9);
              }
            }
            if (*(int *)((long)local_90 + -4) != 0) {
              plVar12 = local_90 + -1;
              iVar6 = FUN_013a0a00(0xffffffff,plVar12);
              if (iVar6 == 1) {
                operator_delete__(plVar12);
              }
            }
            if (bVar3) {
                    /* try { // try from 00cb4de8 to 00cb4df3 has its CatchHandler @ 00cb5084 */
              (*(code *)local_150[2])(&local_108,plVar1);
            }
                    /* try { // try from 00cb4df4 to 00cb4e07 has its CatchHandler @ 00cb4ff4 */
            FUN_0122cb4c(&local_90,&local_108,2,0);
            plVar12 = local_d8;
            local_78 = (long *)&DAT_002bc31a;
            if (local_90 != (long *)0x0) {
              local_78 = local_90;
            }
            uStack_70 = (undefined4)uStack_88;
                    /* try { // try from 00cb4e30 to 00cb4e37 has its CatchHandler @ 00cb4fe4 */
            FUN_0070e558(local_d8 + 8,&local_78);
            FUN_0121c4d4(&local_90);
            local_d8 = (void *)0x0;
            local_120 = 0;
            uStack_11c = 0;
            local_140 = &PTR_LAB_013e3ba0;
            local_130 = &LAB_00cb51e4;
            uStack_128 = 0;
            local_118 = &local_140;
            local_110 = plVar12;
                    /* try { // try from 00cb4e74 to 00cb4e83 has its CatchHandler @ 00cb4fcc */
            plStack_138 = param_1;
            FUN_00cb7b7c(&local_78,*param_1,&local_110,&local_140);
            if (local_118 != (undefined ***)0x0) {
                    /* try { // try from 00cb4e94 to 00cb4e9b has its CatchHandler @ 00cb4fc8 */
              (*(code *)(*local_118)[3])(local_118,&local_140);
              local_118 = (undefined ***)0x0;
            }
            plVar12 = local_110;
            if (local_110 != (long *)0x0) {
              FUN_00cae444(local_110);
              operator_delete(plVar12);
            }
            local_110 = (long *)0xffffffffffffffff;
            if (local_78 != (long *)0x0) {
              iVar6 = (int)param_1[0x23];
              if (iVar6 == *(int *)((long)param_1 + 0x11c)) {
                    /* try { // try from 00cb4ed8 to 00cb4ee7 has its CatchHandler @ 00cb4fb8 */
                FUN_008bafcc(param_1 + 0x22,(long)iVar6,0,&local_78);
                plVar12 = local_78;
                if ((local_78 != (long *)0x0) &&
                   (iVar6 = FUN_013a0a00(0xffffffff,local_78 + 1), iVar6 == 1)) {
                    /* try { // try from 00cb4f0c to 00cb4f13 has its CatchHandler @ 00cb4fb4 */
                  (**(code **)(*plVar12 + 0x10))(plVar12);
                  iVar6 = FUN_013a0a00(0xffffffff,(undefined4 *)((long)plVar12 + 0xc));
                  if (iVar6 == 1) {
                    (**(code **)(*plVar12 + 8))(plVar12);
                  }
                }
              }
              else {
                *(long **)(param_1[0x22] + (long)iVar6 * 8) = local_78;
                *(int *)(param_1 + 0x23) = iVar6 + 1;
              }
            }
            FUN_0122c6f4(&local_108);
            plVar12 = local_d8;
            if (local_d8 != (void *)0x0) {
              FUN_00cae444(local_d8);
              operator_delete(plVar12);
            }
          }
        }
      }
      uVar17 = uVar17 + 1;
      lVar15 = lVar15 + 0x28;
    } while (lVar15 != 0x370);
    if (((int)param_1[0x23] == 0) && (*(int *)((long)param_1 + 0xc) != 3)) {
      *(int *)(param_1 + 1) = *(int *)((long)param_1 + 0xc);
      *(undefined4 *)((long)param_1 + 0xc) = 3;
      FUN_0109f05c(param_1 + 2);
    }
  }
  return;
}

