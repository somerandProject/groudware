// rea decompile_all
// name: FUN_00db99a4
// address: 0xdb99a4
// body: available
// range: 0xdb99a4-0xdba13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db99a4(long param_1,long param_2,long param_3,ushort *param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  void *pvVar11;
  size_t sVar12;
  uint uVar13;
  long lVar14;
  ushort *puVar15;
  ushort *puVar16;
  undefined8 uVar17;
  ushort *local_138;
  long local_130;
  long local_128;
  undefined8 local_120;
  undefined4 local_118;
  int local_114 [7];
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_ec;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  int iStack_d8;
  int local_d4;
  ushort *local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [16];
  undefined8 local_b0;
  undefined6 uStack_a8;
  undefined2 uStack_a2;
  undefined6 uStack_a0;
  undefined1 auStack_98 [16];
  ushort *local_88;
  undefined8 local_80;
  pthread_mutex_t *local_68;
  
  FUN_0121c350(auStack_c0,param_3,0,0x7fffffff);
  local_b0 = *(undefined8 *)(param_3 + 0x10);
  uStack_a8 = (undefined6)*(undefined8 *)(param_3 + 0x18);
  uStack_a2 = (undefined2)*(undefined8 *)(param_3 + 0x1e);
  uStack_a0 = (undefined6)((ulong)*(undefined8 *)(param_3 + 0x1e) >> 0x10);
                    /* try { // try from 00db9a0c to 00db9a1b has its CatchHandler @ 00dba20c */
  FUN_0121c350(auStack_98,param_3 + 0x28,0,0x7fffffff);
  local_d0 = (ushort *)0x0;
  local_c8 = 0;
  local_ec = 0;
  local_dc = 0;
  iStack_d8 = 0;
  local_e4 = 0;
  uStack_e0 = 0;
  local_f0 = 0x42a41221;
  local_f8 = 0x100000000;
  local_d4 = 0;
  local_120 = (void *)0x0;
  local_118 = 0;
  local_114[0] = 0;
                    /* try { // try from 00db9a50 to 00db9a63 has its CatchHandler @ 00dba1e4 */
  bVar6 = FUN_01166f38(&local_f8,&local_120,param_4,param_5);
  local_118 = 0;
  if (local_114[0] != 0) {
    memset(local_120,0,(long)local_114[0]);
  }
  if (local_120 != (void *)0x0) {
    operator_delete__(local_120);
  }
                    /* try { // try from 00db9a90 to 00db9a97 has its CatchHandler @ 00dba1dc */
  FUN_0132b0e0(&local_68,param_1 + 0x30);
  if (*(long *)(param_1 + 0x78) == 0 || ((bVar6 ^ 0xff) & 1) != 0) {
LAB_00db9bb0:
    if (*(int *)(param_1 + 0x58) == 2) {
      if (((int)param_5 < 4) ||
         (uVar8 = (ulong)*(uint *)(param_1 + 0x100), *(uint *)(param_1 + 0x100) == 0)) {
        if (((bVar6 & local_f8._4_4_ == 7) == 1) && ((uint)local_c8 != 0)) {
                    /* try { // try from 00db9c2c to 00db9c67 has its CatchHandler @ 00dba1c4 */
          uVar8 = FUN_01166aa0(&uStack_e0,0x12);
          if ((iStack_d8 != (int)uVar8) &&
             (uVar8 = FUN_01163a08(auStack_c0,&uStack_e0,(int)uVar8 + 4,uVar8 >> 0x20),
             (uVar8 & 1) != 0)) {
            FUN_01164634(auStack_c0,&local_f0);
          }
          bVar4 = true;
          param_4 = local_d0;
          uVar13 = (uint)local_c8;
          goto LAB_00db9f3c;
        }
      }
      else {
        lVar14 = 0;
        puVar16 = *(ushort **)(param_1 + 0xf8);
        puVar15 = puVar16;
        do {
          if ((uint)*puVar15 == ((*param_4 & 0xff00) << 8 | (uint)*param_4 << 0x18) >> 0x10) {
            if (((int)uVar8 != 0) &&
               (uVar13 = ((param_4[1] & 0xff00) << 8 | (uint)param_4[1] << 0x18) >> 0x10,
               param_5 - 4 == uVar13)) {
                    /* try { // try from 00db9d1c to 00db9d5b has its CatchHandler @ 00dba188 */
              FUN_0121cbc8(auStack_c0,(long)puVar16 + (lVar14 >> 0x1a) + 8,0,0x7fffffff);
              lVar14 = lVar14 >> 0x20;
              local_b0 = *(undefined8 *)(puVar16 + lVar14 * 0x20 + 0xc);
              uStack_a0 = (undefined6)
                          ((ulong)*(undefined8 *)(puVar16 + lVar14 * 0x20 + 0x13) >> 0x10);
              uStack_a8 = (undefined6)*(undefined8 *)(puVar16 + lVar14 * 0x20 + 0x10);
              uStack_a2 = (undefined2)
                          ((ulong)*(undefined8 *)(puVar16 + lVar14 * 0x20 + 0x10) >> 0x30);
              FUN_0121cbc8(auStack_98,puVar16 + lVar14 * 0x20 + 0x18,0,0x7fffffff);
              param_4 = param_4 + 2;
              local_120 = (void *)0x0;
              local_118 = 0;
              local_114[0] = 0;
                    /* try { // try from 00db9d64 to 00db9d77 has its CatchHandler @ 00dba168 */
              uVar8 = FUN_01166f38(&local_f8,&local_120,param_4,uVar13);
              local_118 = 0;
              if (local_114[0] != 0) {
                memset(local_120,0,(long)local_114[0]);
              }
              if (local_120 != (void *)0x0) {
                operator_delete__(local_120);
              }
              if ((uVar8 & 1) == 0) {
                bVar4 = true;
                goto LAB_00db9f3c;
              }
              bVar4 = (int)local_f8 != 0;
              bVar5 = local_f8._4_4_ != 1;
              if (bVar4 || bVar5) {
                if (*(long *)(param_1 + 0x78) != 0) {
                  if (*(int *)(param_1 + 0x14c) == *(int *)(param_1 + 0x148)) {
LAB_00dba008:
                    bVar4 = false;
                    *(int *)(param_1 + 0x2cc) = *(int *)(param_1 + 0x2cc) + 1;
                    goto LAB_00db9f3c;
                  }
LAB_00dba03c:
                  local_88 = (ushort *)local_114;
                  local_118 = 0x42a41221;
                  local_114[0] = 0;
                  local_114[1] = 0;
                  local_114[4] = 0;
                  local_114[5] = 0;
                  local_114[2] = 0;
                  local_114[3] = 0;
                  local_114[6] = 0;
                  local_120 = (void *)0x700000001;
                  local_80._0_4_ = 0xc;
                    /* try { // try from 00dba070 to 00dba0ab has its CatchHandler @ 00dba160 */
                  FUN_011639b4(&local_88);
                  local_80 = CONCAT44(local_80._4_4_,uVar13);
                  local_88 = param_4;
                  uVar10 = FUN_0070e558(&local_d0,&local_88);
                  FUN_00db0d90(local_114 + 3,uVar10);
                  FUN_00db0bfc(local_114 + 3,auStack_c0,&local_118);
                  uVar1 = *(uint *)(param_1 + 0x148);
                  uVar2 = *(uint *)(param_1 + 0x140);
                  uVar3 = 0;
                  if (uVar2 != 0) {
                    uVar3 = uVar1 / uVar2;
                  }
                  uVar2 = uVar1 - uVar3 * uVar2;
                  uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
                  *(uint *)(param_1 + 0x148) = uVar1 + 1;
                  puVar15 = *(ushort **)(*(long *)(param_1 + 0x138) + uVar8);
                  *(undefined8 *)(*(long *)(param_1 + 0x138) + uVar8) = 0;
                  local_88 = puVar15;
                    /* try { // try from 00dba0dc to 00dba107 has its CatchHandler @ 00dba154 */
                  FUN_00d3fff8(puVar15,param_2);
                  FUN_00d3fff8(puVar15 + 0x1c,param_3);
                  puVar15[0x3c] = 0;
                  puVar15[0x3d] = 0;
                  FUN_011680cc(&local_120,puVar15 + 0x38,1);
                  local_88 = (ushort *)0x0;
                    /* try { // try from 00dba114 to 00dba11b has its CatchHandler @ 00dba140 */
                  local_138 = puVar15;
                  FUN_00dac75c(param_1 + 0x120,&local_138);
                  FUN_00dac8b0(&local_138);
                  FUN_00dac8b0(&local_88);
                  FUN_00be6e7c(&local_120);
                }
              }
              else {
                    /* try { // try from 00db9dc8 to 00db9e07 has its CatchHandler @ 00dba150 */
                iVar7 = FUN_00dba220(param_1 + 0x150);
                if (iVar7 < 0x46) {
                  if (*(long *)(param_1 + 0x78) != 0) goto LAB_00dba024;
                }
                else if (*(long *)(param_1 + 0x78) != 0) {
                  if (7 < *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148)) {
                    if (*(int *)(param_1 + 0x14c) == *(int *)(param_1 + 0x148)) goto LAB_00dba008;
                    if (!bVar4 && !bVar5) {
                      uVar10 = FUN_01236a90();
                      *(undefined8 *)(param_1 + 0x150) = uVar10;
                      *(undefined8 *)(param_1 + 0x158) = uVar10;
                    }
                    goto LAB_00dba03c;
                  }
LAB_00dba024:
                  bVar4 = false;
                  *(int *)(param_1 + 0x2c8) = *(int *)(param_1 + 0x2c8) + 1;
                  goto LAB_00db9f3c;
                }
              }
              bVar4 = false;
              goto LAB_00db9f3c;
            }
            break;
          }
          lVar14 = lVar14 + 0x100000000;
          uVar8 = uVar8 - 1;
          puVar15 = puVar15 + 0x20;
        } while (uVar8 != 0);
      }
      bVar4 = true;
      uVar13 = param_5;
      goto LAB_00db9f3c;
    }
  }
  else {
    if (local_f8._4_4_ == 7) {
                    /* try { // try from 00db9abc to 00db9afb has its CatchHandler @ 00dba1c4 */
      uVar8 = FUN_01166aa0(&uStack_e0,0x13);
      if ((((iStack_d8 == (int)uVar8) ||
           (uVar8 = FUN_01163fc0(&local_d0,&uStack_e0,(int)uVar8 + 4,uVar8 >> 0x20),
           (uVar8 & 1) == 0)) || ((uint)local_c8 == 0)) ||
         (uVar8 = FUN_01166eb8(local_d0), (uVar8 & 1) == 0)) goto LAB_00db9bb0;
    }
    local_120 = (void *)0x100000000;
    local_118 = 0x42a41221;
    local_114[0] = 0;
    local_114[1] = 0;
    local_114[4] = 0;
    local_114[5] = 0;
    local_114[2] = 0;
    local_114[3] = 0;
    local_114[6] = 0;
    if (((int)local_f8 == 0) && (local_f8._4_4_ == 1)) {
LAB_00db9b28:
                    /* try { // try from 00db9b28 to 00db9b83 has its CatchHandler @ 00dba19c */
      lVar9 = FUN_01236a90();
      lVar9 = lVar9 - *(long *)(param_1 + 0x150);
      lVar14 = lVar9 / 1000000000;
      iVar7 = FUN_0121ffbc(lVar14 * 1000 +
                           (long)(((int)lVar9 + (int)lVar14 * -1000000000) / 1000000));
      if (0x45 < iVar7) {
        if (7 < *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148)) {
          if (*(int *)(param_1 + 0x14c) != *(int *)(param_1 + 0x148)) {
                    /* try { // try from 00db9e30 to 00db9e33 has its CatchHandler @ 00dba19c */
            uVar10 = FUN_01236a90();
            uVar13 = *(uint *)(param_1 + 0x148);
            *(undefined8 *)(param_1 + 0x150) = uVar10;
            *(undefined8 *)(param_1 + 0x158) = uVar10;
            goto LAB_00db9e3c;
          }
          goto LAB_00db9e20;
        }
      }
      *(int *)(param_1 + 0x2c8) = *(int *)(param_1 + 0x2c8) + 1;
    }
    else {
      if ((local_f8._4_4_ == 7) && ((uint)local_c8 != 0)) {
        local_88 = (ushort *)0x0;
        local_80 = 0;
                    /* try { // try from 00db9c90 to 00db9c9b has its CatchHandler @ 00dba178 */
        bVar6 = FUN_01166f38(&local_120,&local_88,local_d0);
        uVar13 = local_80._4_4_;
        sVar12 = (size_t)(int)local_80._4_4_;
        local_80 = (ulong)local_80._4_4_ << 0x20;
        if (uVar13 != 0) {
          memset(local_88,0,sVar12);
        }
        if (local_88 != (ushort *)0x0) {
          operator_delete__(local_88);
        }
        if (((bVar6 & (int)local_120 == 0) == 1) && (local_120._4_4_ == 1)) goto LAB_00db9b28;
      }
      uVar13 = *(uint *)(param_1 + 0x148);
      if (*(uint *)(param_1 + 0x14c) == uVar13) {
LAB_00db9e20:
        *(int *)(param_1 + 0x2cc) = *(int *)(param_1 + 0x2cc) + 1;
      }
      else {
LAB_00db9e3c:
        uVar1 = *(uint *)(param_1 + 0x140);
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = uVar13 / uVar1;
        }
        uVar1 = uVar13 - uVar2 * uVar1;
        uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
        *(uint *)(param_1 + 0x148) = uVar13 + 1;
        lVar14 = *(long *)(*(long *)(param_1 + 0x138) + uVar8);
        *(undefined8 *)(*(long *)(param_1 + 0x138) + uVar8) = 0;
        local_128 = lVar14;
                    /* try { // try from 00db9e68 to 00db9ef3 has its CatchHandler @ 00dba1a4 */
        FUN_0121cbc8(lVar14,param_2,0,0x7fffffff);
        uVar17 = *(undefined8 *)(param_2 + 0x18);
        uVar10 = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(lVar14 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
        *(undefined8 *)(lVar14 + 0x18) = uVar17;
        *(undefined8 *)(lVar14 + 0x10) = uVar10;
        FUN_0121cbc8(lVar14 + 0x28,param_2 + 0x28,0,0x7fffffff);
        FUN_0121cbc8(lVar14 + 0x38,param_3,0,0x7fffffff);
        uVar17 = *(undefined8 *)(param_3 + 0x18);
        uVar10 = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(lVar14 + 0x56) = *(undefined8 *)(param_3 + 0x1e);
        *(undefined8 *)(lVar14 + 0x50) = uVar17;
        *(undefined8 *)(lVar14 + 0x48) = uVar10;
        FUN_0121cbc8(lVar14 + 0x60,param_3 + 0x28,0,0x7fffffff);
        local_80 = CONCAT44(local_80._4_4_,param_5);
        local_88 = param_4;
        FUN_0070e558(lVar14 + 0x70,&local_88);
        local_128 = 0;
                    /* try { // try from 00db9efc to 00db9f03 has its CatchHandler @ 00dba18c */
        local_130 = lVar14;
        FUN_00dac75c(param_1 + 0x120,&local_130);
        FUN_00dac8b0(&local_130);
        FUN_00dac8b0(&local_128);
      }
    }
    local_114[5] = 0;
    pvVar11 = (void *)CONCAT44(local_114[4],local_114[3]);
    if (local_114[6] != 0) {
      memset(pvVar11,0,(long)local_114[6]);
      pvVar11 = (void *)CONCAT44(local_114[4],local_114[3]);
    }
    if (pvVar11 != (void *)0x0) {
      operator_delete__(pvVar11);
    }
  }
  bVar4 = false;
  uVar13 = param_5;
LAB_00db9f3c:
                    /* try { // try from 00db9f40 to 00db9f43 has its CatchHandler @ 00dba1d8 */
  pthread_mutex_unlock(local_68);
  iStack_d8 = 0;
  pvVar11 = (void *)CONCAT44(local_dc,uStack_e0);
  if (local_d4 != 0) {
    memset(pvVar11,0,(long)local_d4);
    pvVar11 = (void *)CONCAT44(local_dc,uStack_e0);
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete__(pvVar11);
  }
  if (bVar4) {
                    /* try { // try from 00db9f78 to 00db9f8b has its CatchHandler @ 00dba1bc */
    (**(code **)(**(long **)(param_1 + 0x28) + 0x10))
              (*(long **)(param_1 + 0x28),param_2,auStack_c0,param_4,uVar13);
  }
  uVar13 = local_c8._4_4_;
  sVar12 = (size_t)(int)local_c8._4_4_;
  local_c8 = (ulong)local_c8._4_4_ << 0x20;
  if (uVar13 != 0) {
    memset(local_d0,0,sVar12);
  }
  if (local_d0 != (ushort *)0x0) {
    operator_delete__(local_d0);
  }
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_c0);
  return;
}

