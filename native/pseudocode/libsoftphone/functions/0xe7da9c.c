// rea decompile_all
// name: FUN_00e7da9c
// address: 0xe7da9c
// body: available
// range: 0xe7da9c-0xe7e3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7da9c(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  void *pvVar11;
  void *pvVar12;
  long lVar13;
  undefined4 uVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  long *local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  long *local_a0;
  int local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined2 uStack_88;
  undefined2 uStack_86;
  undefined6 uStack_84;
  long *local_78;
  void *local_70;
  int local_68;
  
  lVar1 = param_1 + 0x270;
  lVar7 = *(long *)(*(long *)(param_1 + 0x90) + 200);
  lVar3 = 0;
  if (lVar7 != 0) {
    lVar3 = lVar7 + 0x30;
  }
  FUN_00d5dfe4(lVar1,0,*(undefined4 *)(param_1 + 0x278));
  FUN_00d5e210(lVar1,*(undefined4 *)(lVar3 + 0x138));
  lVar15 = *(long *)(param_1 + 0x2c0);
  lVar7 = **(long **)(lVar3 + 0x130);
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
  iVar5 = *(int *)(param_1 + 0x278);
  plVar6[0x1a] = (long)plVar6 + 0xdc;
  plVar6[0x3a] = (long)plVar6 + 0x1dc;
  plVar6[0x4e] = (long)plVar6 + 0x27c;
  iVar4 = *(int *)(param_1 + 0x27c);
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
  if (iVar5 == iVar4) {
    local_78 = plVar6;
                    /* try { // try from 00e7dc64 to 00e7dc77 has its CatchHandler @ 00e7e3c8 */
    FUN_00d59034(lVar1,(long)iVar5,0,plVar6,1);
  }
  else {
    *(long **)(*(long *)(param_1 + 0x270) + (long)iVar5 * 8) = plVar6;
    *(int *)(param_1 + 0x278) = iVar5 + 1;
  }
  local_78 = (long *)0x0;
  FUN_00d3d74c(&local_78);
  lVar13 = *(long *)(*(long *)(param_1 + 0x270) + (long)*(int *)(param_1 + 0x278) * 8 + -8);
  FUN_00e7f71c(lVar13,lVar7);
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_86 = 0;
  uStack_84 = 0;
  local_98 = 1;
                    /* try { // try from 00e7dcd8 to 00e7dcdf has its CatchHandler @ 00e7e3e8 */
  FUN_0104f968(&local_98,*(undefined2 *)(*(long *)(lVar15 + 0x1b0) + 0x44));
  local_68 = local_98 + -1;
  local_70 = (void *)((ulong)&local_98 | 4);
  FUN_0121cc9c(lVar13 + 0x10,&local_70);
  local_a0 = operator_new(0x30);
  *local_a0 = 0;
  local_a0[1] = 0;
  local_a0[2] = 0;
  local_a0[3] = 0;
  local_a0[4] = 0;
  local_a0[5] = 0;
  *local_a0 = (long)local_a0 + 0xc;
  local_a0[2] = (long)local_a0 + 0x1c;
  local_a0[4] = (long)local_a0 + 0x2c;
  iVar4 = *(int *)(lVar13 + 0x68);
  if (iVar4 == *(int *)(lVar13 + 0x6c)) {
                    /* try { // try from 00e7dd44 to 00e7dd4f has its CatchHandler @ 00e7e3bc */
    FUN_00d649a0(lVar13 + 0x60,(long)iVar4,0,local_a0,1);
  }
  else {
    *(long **)(*(long *)(lVar13 + 0x60) + (long)iVar4 * 8) = local_a0;
    *(int *)(lVar13 + 0x68) = iVar4 + 1;
  }
  local_a0 = (long *)0xffffffffffffffff;
  uStack_90 = 2;
  local_98 = 0x2a7e70;
  uStack_94 = 0;
  FUN_0121cc9c(**(undefined8 **)(lVar13 + 0x60),&local_98);
  uStack_90 = 3;
  local_98 = 0x276b44;
  uStack_94 = 0;
  FUN_0121cc9c(**(long **)(lVar13 + 0x60) + 0x10,&local_98);
  local_a8 = 0;
  local_b0 = &DAT_002bc31a;
  FUN_010bbbe0(&local_98,*(long *)(lVar15 + 0x1b0) + 0x20,&local_b0);
  FUN_0121cd54(**(long **)(lVar13 + 0x60) + 0x20,&local_98,0,0x7fffffff);
  FUN_0121c4d4(&local_98);
  if (*(int *)(lVar13 + 0x158) != 0) {
    iVar4 = *(int *)(lVar13 + 0x158) + -1;
    *(int *)(lVar13 + 0x158) = iVar4;
    FUN_0121c4d4(*(long *)(lVar13 + 0x150) + (long)iVar4 * 0x10);
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      lVar8 = (long)*(int *)(lVar13 + 0x158) + -1;
      *(int *)(lVar13 + 0x158) = (int)lVar8;
      FUN_0121c4d4(*(long *)(lVar13 + 0x150) + lVar8 * 0x10);
    }
  }
  uStack_90 = 3;
  local_98 = 0x2a82d4;
  uStack_94 = 0;
  FUN_0121c414(&local_70,&local_98);
  iVar4 = *(int *)(lVar13 + 0x158);
  if (iVar4 == *(int *)(lVar13 + 0x15c)) {
                    /* try { // try from 00e7de70 to 00e7de7b has its CatchHandler @ 00e7e3a8 */
    FUN_006a80f4(lVar13 + 0x150,(long)iVar4,0,&local_70);
  }
  else {
    puVar2 = (undefined8 *)(*(long *)(lVar13 + 0x150) + (long)iVar4 * 0x10);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_70);
    *(int *)(lVar13 + 0x158) = *(int *)(lVar13 + 0x158) + 1;
  }
  FUN_0121c4d4(&local_70);
  FUN_00d3e6a4((long *)(lVar13 + 0x140),*(undefined4 *)(lVar15 + 0x1b8));
  if (*(int *)(lVar15 + 0x1b8) != 0) {
    lVar10 = 0;
    lVar8 = 0;
    uVar16 = 0;
    do {
      FUN_00cc3abc(*(long *)(lVar15 + 0x1b0) + lVar10,*(long *)(lVar13 + 0x140) + lVar8);
      uVar16 = uVar16 + 1;
      lVar8 = lVar8 + 0x10;
      lVar10 = lVar10 + 0x88;
    } while (uVar16 != *(uint *)(lVar15 + 0x1b8));
  }
  FUN_0121cbc8(lVar13 + 0x1f0,lVar7 + 0x1f0,0,0x7fffffff);
  FUN_0121cbc8(lVar13 + 0x170,lVar7 + 0x170,0,0x7fffffff);
  FUN_0121cbc8(lVar13 + 0x180,lVar7 + 0x180,0,0x7fffffff);
  FUN_0121cbc8(lVar13 + 400,lVar7 + 400,0,0x7fffffff);
  FUN_0121cbc8(lVar13 + 0x1a0,lVar7 + 0x1a0,0,0x7fffffff);
  FUN_0072fb34(&local_98,lVar7 + 0x1b0);
  uVar9 = *(undefined8 *)(lVar13 + 0x1b0);
  uVar17 = *(undefined8 *)(lVar13 + 0x1b8);
  *(ulong *)(lVar13 + 0x1b0) = CONCAT44(uStack_94,local_98);
  local_98 = (int)uVar9;
  uStack_94 = (undefined4)((ulong)uVar9 >> 0x20);
  *(ulong *)(lVar13 + 0x1b8) = CONCAT44(uStack_8c,uStack_90);
  uStack_90 = (undefined4)uVar17;
  uStack_8c = (undefined4)((ulong)uVar17 >> 0x20);
  FUN_006a769c(&local_98);
  FUN_0121cbc8(lVar13 + 0x1c0,lVar7 + 0x1c0,0,0x7fffffff);
  FUN_0121cbc8(lVar13 + 0x210,lVar7 + 0x210,0,0x7fffffff);
  FUN_0121cbc8(lVar13 + 0x220,lVar7 + 0x220,0,0x7fffffff);
  uVar14 = 2;
  if (*(int *)(param_1 + 0xa8) == 0) {
    uVar14 = 3;
  }
  *(undefined4 *)(lVar13 + 0x108) = uVar14;
  if (*(int *)(lVar3 + 0x138) != 1) {
    uVar16 = 1;
    do {
      uVar9 = *(undefined8 *)(*(long *)(lVar3 + 0x130) + uVar16 * 8);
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
      iVar5 = *(int *)(param_1 + 0x278);
      plVar6[0x1a] = (long)plVar6 + 0xdc;
      plVar6[0x3a] = (long)plVar6 + 0x1dc;
      plVar6[0x4e] = (long)plVar6 + 0x27c;
      iVar4 = *(int *)(param_1 + 0x27c);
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
      if (iVar5 == iVar4) {
        local_b8 = plVar6;
                    /* try { // try from 00e7e2e4 to 00e7e2f7 has its CatchHandler @ 00e7e410 */
        FUN_00d59034(lVar1,(long)iVar5,0,plVar6,1);
      }
      else {
        *(long **)(*(long *)(param_1 + 0x270) + (long)iVar5 * 8) = plVar6;
        *(int *)(param_1 + 0x278) = iVar5 + 1;
      }
      local_b8 = (long *)0x0;
      FUN_00d3d74c(&local_b8);
      lVar7 = *(long *)(*(long *)(param_1 + 0x270) + (long)*(int *)(param_1 + 0x278) * 8 + -8);
      FUN_00e7f71c(lVar7,uVar9);
      local_98 = 0x2930b0;
      uStack_94 = 0;
      uStack_90 = 1;
      FUN_0121cc9c(lVar7 + 0x10,&local_98);
      puVar2 = (undefined8 *)(lVar7 + 0x60);
      plVar6 = operator_new(0x30);
      *plVar6 = 0;
      plVar6[1] = 0;
      plVar6[2] = 0;
      plVar6[3] = 0;
      plVar6[4] = 0;
      plVar6[5] = 0;
      *plVar6 = (long)plVar6 + 0xc;
      plVar6[2] = (long)plVar6 + 0x1c;
      plVar6[4] = (long)plVar6 + 0x2c;
      iVar4 = *(int *)(lVar7 + 0x68);
      if (iVar4 == *(int *)(lVar7 + 0x6c)) {
                    /* try { // try from 00e7e394 to 00e7e3a3 has its CatchHandler @ 00e7e3fc */
        FUN_00d649a0(puVar2,(long)iVar4,0,plVar6,1);
      }
      else {
        *(long **)(*(long *)(lVar7 + 0x60) + (long)iVar4 * 8) = plVar6;
        *(int *)(lVar7 + 0x68) = iVar4 + 1;
      }
      uStack_90 = 2;
      local_98 = 0x2a7e70;
      uStack_94 = 0;
      FUN_0121cc9c(*(undefined8 *)*puVar2,&local_98);
      local_98 = 0x276b44;
      uStack_94 = 0;
      uStack_90 = 3;
      FUN_0121cc9c(*(long *)*puVar2 + 0x10,&local_98);
      local_98 = 0x2abbcf;
      uStack_94 = 0;
      uStack_90 = 7;
      FUN_0121cc9c(*(long *)*puVar2 + 0x20,&local_98);
      uVar16 = uVar16 + 1;
    } while (uVar16 != *(uint *)(lVar3 + 0x138));
  }
  FUN_01215688(param_1 + 0x140);
  uVar9 = *(undefined8 *)(param_1 + 0x90);
  FUN_0122ab08(&local_98);
                    /* try { // try from 00e7e020 to 00e7e037 has its CatchHandler @ 00e7e3d4 */
  FUN_00de53cc(&local_70,uVar9,param_1 + 0x140,param_1 + 8,&local_98);
  pvVar12 = local_70;
  local_70 = (void *)0x0;
  pvVar11 = *(void **)(param_1 + 0x88);
  *(void **)(param_1 + 0x88) = pvVar12;
  if ((pvVar11 != pvVar12) && (pvVar11 != (void *)0x0)) {
    FUN_00dd5bd0(pvVar11);
    operator_delete(pvVar11);
    pvVar12 = local_70;
    if (local_70 != (void *)0x0) {
      FUN_00dd5bd0(local_70);
      operator_delete(pvVar12);
    }
  }
  local_70 = (void *)0xffffffffffffffff;
  thunk_FUN_0122acec(&local_98);
  pvVar12 = *(void **)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x90) = 0;
  if (pvVar12 != (void *)0x0) {
    FUN_00de3e30(pvVar12);
    operator_delete(pvVar12);
  }
  FUN_00e7f474(param_1);
  return;
}

