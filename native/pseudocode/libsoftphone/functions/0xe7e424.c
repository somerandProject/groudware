// rea decompile_all
// name: FUN_00e7e424
// address: 0xe7e424
// body: available
// range: 0xe7e424-0xe7ec23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7e424(long *param_1)

{
  undefined8 *puVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  long *plVar6;
  void *pvVar7;
  uint uVar8;
  byte *pbVar9;
  long lVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 local_160;
  undefined1 *puStack_158;
  undefined4 local_150;
  undefined1 local_14c [4];
  undefined1 *local_148;
  undefined4 local_140;
  undefined1 local_13c [4];
  undefined1 *local_138;
  undefined4 local_130;
  undefined1 local_12c [4];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 *local_118;
  undefined4 local_110;
  undefined1 local_10c [4];
  undefined1 *local_108;
  undefined4 local_100;
  undefined1 local_fc [4];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [48];
  void *local_b8;
  int local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined6 local_a4;
  undefined2 uStack_9e;
  undefined6 uStack_9c;
  undefined4 *local_90;
  undefined4 local_88;
  long *local_80;
  long *local_78;
  void *local_70;
  int local_68;
  
  lVar12 = param_1[0x58];
  plVar6 = operator_new(0x2e8);
  *plVar6 = (long)plVar6 + 0xc;
  plVar6[1] = 0;
  plVar6[2] = (long)plVar6 + 0x1c;
  plVar6[3] = 0;
  plVar6[9] = 0;
  plVar6[8] = 0;
  plVar6[0xb] = 0;
  plVar6[10] = 0;
  plVar6[4] = (long)plVar6 + 0x2c;
  plVar6[5] = 0;
  plVar6[6] = (long)plVar6 + 0x3c;
  plVar6[7] = 0;
  plVar6[10] = (long)plVar6 + 0x5c;
  memset(plVar6 + 0xc,0,600);
  plVar6[0xe] = (long)plVar6 + 0x7c;
  plVar6[0x10] = (long)plVar6 + 0x8c;
  plVar6[0x3f] = 0;
  plVar6[0x3e] = 0;
  plVar6[0x29] = 0;
  plVar6[0x28] = 0;
  plVar6[0x2f] = 0;
  plVar6[0x2e] = 0;
  plVar6[0x24] = (long)plVar6 + 300;
  plVar6[0x2e] = (long)plVar6 + 0x17c;
  plVar6[0x48] = (long)plVar6 + 0x24c;
  plVar6[0x34] = (long)plVar6 + 0x1ac;
  iVar5 = (int)param_1[0x4f];
  plVar6[0x1a] = (long)plVar6 + 0xdc;
  plVar6[0x3a] = (long)plVar6 + 0x1dc;
  plVar6[0x4e] = (long)plVar6 + 0x27c;
  iVar3 = *(int *)((long)param_1 + 0x27c);
  plVar6[0x3e] = (long)plVar6 + 0x1fc;
  plVar6[0x22] = (long)plVar6 + 0x11c;
  plVar6[0x30] = (long)plVar6 + 0x18c;
  plVar6[0x40] = (long)plVar6 + 0x20c;
  plVar6[0x18] = (long)plVar6 + 0xcc;
  plVar6[0x32] = (long)plVar6 + 0x19c;
  plVar6[0x42] = (long)plVar6 + 0x21c;
  plVar6[0x39] = 0;
  plVar6[0x38] = 0;
  plVar6[0x38] = (long)plVar6 + 0x1cc;
  plVar6[0x44] = (long)plVar6 + 0x22c;
  plVar6[0x13] = 0;
  plVar6[0x12] = 0;
  plVar6[0x15] = 0;
  plVar6[0x14] = 0;
  plVar6[0x17] = 0;
  plVar6[0x16] = 0;
  plVar6[0x46] = (long)plVar6 + 0x23c;
  plVar6[0x1c] = 0;
  plVar6[0x1d] = 0;
  *(undefined1 *)(plVar6 + 0x1e) = 0;
  plVar6[0x1f] = 0;
  plVar6[0x20] = 0;
  plVar6[0x4c] = (long)plVar6 + 0x26c;
  *(undefined4 *)(plVar6 + 0x21) = 0;
  plVar6[0x27] = 0;
  plVar6[0x26] = 0;
  plVar6[0x2b] = 0;
  plVar6[0x2a] = 0;
  plVar6[0x2d] = 0;
  plVar6[0x2c] = 0;
  plVar6[0x37] = 0;
  plVar6[0x36] = 0;
  plVar6[0x3d] = 0;
  plVar6[0x3c] = 0;
  plVar6[0x4a] = (long)plVar6 + 0x25c;
  *(undefined4 *)(plVar6 + 0x56) = 0;
  plVar6[0x53] = 0;
  plVar6[0x52] = 0;
  plVar6[0x55] = 0;
  plVar6[0x54] = 0;
  plVar6[0x5a] = 0;
  plVar6[0x59] = 0;
  plVar6[0x5c] = 0;
  plVar6[0x5b] = 0;
  plVar6[0x58] = 0;
  plVar6[0x57] = 0;
  if (iVar5 == iVar3) {
    local_78 = plVar6;
                    /* try { // try from 00e7e5b4 to 00e7e5c3 has its CatchHandler @ 00e7ec50 */
    FUN_00d59034(param_1 + 0x4e,(long)iVar5,0,plVar6,1);
  }
  else {
    *(long **)(param_1[0x4e] + (long)iVar5 * 8) = plVar6;
    *(int *)(param_1 + 0x4f) = iVar5 + 1;
  }
  local_78 = (long *)0x0;
  FUN_00d3d74c(&local_78);
  lVar10 = *(long *)(param_1[0x4e] + (long)(int)param_1[0x4f] * 8 + -8);
  local_80 = operator_new(0x30);
  *local_80 = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  *local_80 = (long)local_80 + 0xc;
  local_80[2] = (long)local_80 + 0x1c;
  local_80[4] = (long)local_80 + 0x2c;
  iVar3 = *(int *)(lVar10 + 0x68);
  if (iVar3 == *(int *)(lVar10 + 0x6c)) {
                    /* try { // try from 00e7e63c to 00e7e647 has its CatchHandler @ 00e7ec3c */
    FUN_00d649a0(lVar10 + 0x60,(long)iVar3,0,local_80,1);
  }
  else {
    *(long **)(*(long *)(lVar10 + 0x60) + (long)iVar3 * 8) = local_80;
    *(int *)(lVar10 + 0x68) = iVar3 + 1;
  }
  local_80 = (long *)0xffffffffffffffff;
  local_a8 = 2;
  local_b0 = 0x2a7e70;
  uStack_ac = 0;
  FUN_0121cc9c(**(undefined8 **)(lVar10 + 0x60),&local_b0);
  local_a8 = 3;
  local_b0 = 0x276b44;
  uStack_ac = 0;
  FUN_0121cc9c(**(long **)(lVar10 + 0x60) + 0x10,&local_b0);
  local_88 = 0;
  local_90 = &DAT_002bc31a;
  FUN_010bbbe0(&local_b0,*(long *)(lVar12 + 0x1b0) + 0x20,&local_90);
  FUN_0121cd54(**(long **)(lVar10 + 0x60) + 0x20,&local_b0,0,0x7fffffff);
  FUN_0121c4d4(&local_b0);
  FUN_00d3e6a4((long *)(lVar10 + 0x140),*(undefined4 *)(lVar12 + 0x1b8));
  if (*(int *)(lVar12 + 0x1b8) != 0) {
    lVar13 = 0;
    lVar14 = 0;
    uVar15 = 0;
    do {
      FUN_00cc3abc(*(long *)(lVar12 + 0x1b0) + lVar13,*(long *)(lVar10 + 0x140) + lVar14);
      uVar15 = uVar15 + 1;
      lVar14 = lVar14 + 0x10;
      lVar13 = lVar13 + 0x88;
    } while (uVar15 != *(uint *)(lVar12 + 0x1b8));
  }
  local_a8 = 7;
  local_b0 = 0x27db03;
  uStack_ac = 0;
  FUN_0121cc9c(lVar10,&local_b0);
  local_a4 = 0;
  uStack_ac = 0;
  local_a8 = 0;
  uStack_9e = 0;
  uStack_9c = 0;
  local_b0 = 1;
                    /* try { // try from 00e7e790 to 00e7e797 has its CatchHandler @ 00e7eca0 */
  FUN_0104f968(&local_b0,*(undefined2 *)(*(long *)(lVar12 + 0x1b0) + 0x44));
  local_68 = local_b0 + -1;
  local_70 = (void *)((ulong)&local_b0 | 4);
  FUN_0121cc9c(lVar10 + 0x10,&local_70);
  pbVar9 = (byte *)**(undefined8 **)(lVar10 + 0x140);
  pbVar2 = (byte *)&DAT_002bc31a;
  if (pbVar9 != (byte *)0x0) {
    pbVar2 = pbVar9;
  }
  if (5 < *(int *)(*(undefined8 **)(lVar10 + 0x140) + 1)) {
    bVar4 = pbVar2[5];
    uVar8 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar8 = (uint)bVar4;
    }
    if (uVar8 == 0x3a) {
      bVar4 = pbVar2[4];
      uVar8 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar8 = (uint)bVar4;
      }
      if (uVar8 == 0x73) {
        bVar4 = pbVar2[3];
        uVar8 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar8 = (uint)bVar4;
        }
        if (uVar8 == 0x70) {
          bVar4 = pbVar2[2];
          uVar8 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar8 = (uint)bVar4;
          }
          if (uVar8 == 0x72) {
            bVar4 = pbVar2[1];
            uVar8 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar8 = (uint)bVar4;
            }
            local_a8 = 8;
            local_b0 = 0x29420c;
            if (uVar8 == 0x73) {
              bVar4 = *pbVar2;
              uVar8 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar8 = (uint)bVar4;
              }
              local_b0 = 0x2709c5;
              if (uVar8 != 0x6d) {
                local_b0 = 0x29420c;
              }
              local_a8 = 0xc;
              if (uVar8 != 0x6d) {
                local_a8 = 8;
              }
            }
            goto LAB_00e7e8a4;
          }
        }
      }
    }
  }
  local_a8 = 8;
  local_b0 = 0x29420c;
LAB_00e7e8a4:
  uStack_ac = 0;
  FUN_0121cc9c(lVar10 + 0x30,&local_b0);
  local_a8 = 1;
  local_b0 = 0x2874cf;
  uStack_ac = 0;
  FUN_0121c414(&local_70,&local_b0);
  iVar3 = *(int *)(lVar10 + 0x48);
  if (iVar3 == *(int *)(lVar10 + 0x4c)) {
                    /* try { // try from 00e7e8ec to 00e7e8f7 has its CatchHandler @ 00e7ec28 */
    FUN_006a80f4(lVar10 + 0x40,(long)iVar3,0,&local_70);
  }
  else {
    puVar1 = (undefined8 *)(*(long *)(lVar10 + 0x40) + (long)iVar3 * 0x10);
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined1 *)((long)puVar1 + 0xc) = 0;
    *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
    FUN_0121c688(puVar1,&local_70);
    *(int *)(lVar10 + 0x48) = *(int *)(lVar10 + 0x48) + 1;
  }
  FUN_0121c4d4(&local_70);
  if (*(int *)(lVar10 + 0x158) != 0) {
    iVar3 = *(int *)(lVar10 + 0x158) + -1;
    *(int *)(lVar10 + 0x158) = iVar3;
    FUN_0121c4d4(*(long *)(lVar10 + 0x150) + (long)iVar3 * 0x10);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar12 = (long)*(int *)(lVar10 + 0x158) + -1;
      *(int *)(lVar10 + 0x158) = (int)lVar12;
      FUN_0121c4d4(*(long *)(lVar10 + 0x150) + lVar12 * 0x10);
    }
  }
  local_a8 = 3;
  local_b0 = 0x2a82d4;
  uStack_ac = 0;
  FUN_0121c414(&local_70,&local_b0);
  iVar3 = *(int *)(lVar10 + 0x158);
  if (iVar3 == *(int *)(lVar10 + 0x15c)) {
                    /* try { // try from 00e7e9a4 to 00e7e9af has its CatchHandler @ 00e7ec24 */
    FUN_006a80f4(lVar10 + 0x150,(long)iVar3,0,&local_70);
  }
  else {
    puVar1 = (undefined8 *)(*(long *)(lVar10 + 0x150) + (long)iVar3 * 0x10);
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined1 *)((long)puVar1 + 0xc) = 0;
    *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
    FUN_0121c688(puVar1,&local_70);
    *(int *)(lVar10 + 0x158) = *(int *)(lVar10 + 0x158) + 1;
  }
  FUN_0121c4d4(&local_70);
  FUN_00cbff4c(param_1 + 0x13,lVar10);
  FUN_01215688(param_1 + 0x28);
  FUN_00e50eb0(&local_70);
  pvVar7 = local_70;
                    /* try { // try from 00e7ea10 to 00e7eaa7 has its CatchHandler @ 00e7ecb4 */
  FUN_0121cbc8(local_70,param_1 + 3,0,0x7fffffff);
  FUN_0121cbc8((long)pvVar7 + 0x10,param_1 + 5,0,0x7fffffff);
  FUN_0121cbc8((long)pvVar7 + 0x20,param_1 + 7,0,0x7fffffff);
  local_a8 = (undefined4)param_1[10];
  local_b0 = (int)param_1[9];
  uStack_ac = (undefined4)((ulong)param_1[9] >> 0x20);
  FUN_00931744((long)pvVar7 + 0x30,&local_b0);
  FUN_0121cbc8((long)pvVar7 + 0x40,param_1 + 0xb,0,0x7fffffff);
  FUN_0121cbc8((long)pvVar7 + 0x50,param_1 + 0xd,0,0x7fffffff);
  local_a8 = (undefined4)param_1[0x10];
  local_b0 = (int)param_1[0xf];
  uStack_ac = (undefined4)((ulong)param_1[0xf] >> 0x20);
  FUN_00931744((long)pvVar7 + 0x60,&local_b0);
                    /* try { // try from 00e7eaa8 to 00e7eaaf has its CatchHandler @ 00e7ec9c */
  pvVar7 = operator_new(0x140);
                    /* try { // try from 00e7eab4 to 00e7eabb has its CatchHandler @ 00e7ec8c */
  FUN_0120b790(pvVar7,param_1 + 0x28);
  pvVar11 = *(void **)((long)local_70 + 0x80);
  *(void **)((long)local_70 + 0x80) = pvVar7;
  local_b8 = local_70;
  if ((pvVar11 != pvVar7) && (pvVar11 != (void *)0x0)) {
    FUN_00d2e524(pvVar11);
    operator_delete(pvVar11);
    local_b8 = local_70;
  }
  puStack_158 = local_14c;
  local_148 = local_13c;
  lVar12 = *param_1;
  local_70 = (void *)0x0;
  local_160 = 0;
  local_138 = local_12c;
  local_150 = 0;
  local_14c[0] = 0;
  local_118 = local_10c;
  local_140 = 0;
  local_108 = local_fc;
  local_13c[0] = 0;
  local_130 = 0;
  local_12c[0] = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_110 = 0;
  local_10c[0] = 0;
  local_100 = 0;
  local_fc[0] = 0;
  local_f8 = 0;
  uStack_f0 = 0;
                    /* try { // try from 00e7eb58 to 00e7eb5b has its CatchHandler @ 00e7ec74 */
  FUN_0122c3b8(auStack_e8);
                    /* try { // try from 00e7eb64 to 00e7eb73 has its CatchHandler @ 00e7ec64 */
  FUN_00e50e74(&local_b0,lVar12 + 0x728,&local_b8,param_1 + 1,&local_160);
  pvVar7 = (void *)CONCAT44(uStack_ac,local_b0);
  local_b0 = 0;
  uStack_ac = 0;
  pvVar11 = (void *)param_1[0x11];
  param_1[0x11] = (long)pvVar7;
  if ((pvVar11 != pvVar7) && (pvVar11 != (void *)0x0)) {
    FUN_00dd5bd0(pvVar11);
    operator_delete(pvVar11);
    pvVar7 = (void *)CONCAT44(uStack_ac,local_b0);
    if (pvVar7 != (void *)0x0) {
      FUN_00dd5bd0(pvVar7);
      operator_delete(pvVar7);
    }
  }
  local_b0 = -1;
  uStack_ac = 0xffffffff;
  FUN_00dd3f0c(&local_160);
  pvVar7 = local_b8;
  if (local_b8 != (void *)0x0) {
    FUN_00de6740(local_b8);
    operator_delete(pvVar7);
  }
  local_b8 = (void *)0xffffffffffffffff;
                    /* try { // try from 00e7ebe4 to 00e7ebeb has its CatchHandler @ 00e7ecb4 */
  FUN_00e7f474(param_1);
  pvVar7 = local_70;
  if (local_70 != (void *)0x0) {
    FUN_00de6740(local_70);
    operator_delete(pvVar7);
  }
  return;
}

