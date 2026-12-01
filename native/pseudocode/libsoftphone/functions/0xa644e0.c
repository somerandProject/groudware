// rea decompile_all
// name: FUN_00a644e0
// address: 0xa644e0
// body: available
// range: 0xa644e0-0xa64c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a644e0(long *param_1,undefined8 param_2,int *param_3,undefined8 *param_4,
                 undefined8 *param_5,long *param_6)

{
  int *piVar1;
  long *plVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  byte bVar6;
  int iVar7;
  undefined8 *puVar8;
  void *pvVar9;
  long lVar10;
  undefined8 uVar11;
  long *local_208;
  undefined4 *local_200;
  undefined4 local_1f8;
  char *local_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  char *pcStack_1c0;
  undefined8 uStack_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  undefined4 *local_1a0;
  undefined4 local_198;
  undefined *local_190;
  undefined8 uStack_188;
  void *local_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined3 uStack_16c;
  undefined1 local_169;
  undefined4 local_168;
  undefined4 *local_160;
  undefined4 local_158;
  undefined *local_150;
  undefined8 uStack_148;
  int local_140 [2];
  long *local_138;
  void *local_130;
  undefined8 local_128;
  char *local_120;
  undefined8 uStack_118;
  void *local_110;
  int local_108;
  int iStack_104;
  undefined7 uStack_100;
  undefined8 uStack_f9;
  char local_f1;
  undefined7 local_f0;
  undefined1 uStack_e9;
  undefined7 uStack_e8;
  char local_e1;
  void *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  void *local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  int local_88;
  
  plVar2 = (long *)(param_3 + 2);
  if (*param_3 != 3) {
    plVar2 = &DAT_0148bc00;
  }
  local_120 = "stream_id";
  uStack_118 = CONCAT44(uStack_118._4_4_,9);
  iVar7 = FUN_0070c664(plVar2,&local_120);
  puVar8 = (undefined8 *)0x0;
  lVar10 = *plVar2 + (long)iVar7 * 0x28;
  if ((iVar7 != (int)plVar2[1]) &&
     (puVar8 = (undefined8 *)(lVar10 + 0x18), *(int *)(lVar10 + 0x10) != 1)) {
    puVar8 = (undefined8 *)0x0;
  }
  if (puVar8 != (undefined8 *)0x0) {
    param_5 = puVar8;
  }
  if (*(int *)(param_5 + 1) == 0) {
    *param_1 = 0;
    return;
  }
  plVar2 = (long *)(param_3 + 2);
  if (*param_3 != 3) {
    plVar2 = &DAT_0148bc00;
  }
  local_a0 = "action";
  local_98 = 6;
  iVar7 = FUN_008ffcf4(plVar2,&local_a0);
  puVar3 = &DAT_0148bbe8;
  if (iVar7 != (int)plVar2[1]) {
    puVar3 = (undefined4 *)(*plVar2 + (long)iVar7 * 0x28 + 0x10);
  }
  FUN_010968bc(&local_90,puVar3);
  local_f0 = 0;
  local_f1 = '\x01';
  uStack_f9 = 0;
  uStack_100 = 0;
  local_108 = 0;
  iStack_104 = 0;
  local_110 = (void *)0x0;
  uStack_118 = 0;
  local_120 = (char *)0x0;
  uStack_d8 = 0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_e9 = 0;
  uStack_e8 = 0;
  uStack_148 = 2;
  local_150 = &DAT_00286a4e;
  local_e1 = '\x01';
  local_b0 = 0;
  local_a8 = (void *)0x0;
  local_158 = *(undefined4 *)(param_5 + 1);
  local_160 = &DAT_002bc31a;
  if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
    local_160 = (undefined4 *)*param_5;
  }
                    /* try { // try from 00a64660 to 00a6466f has its CatchHandler @ 00a64c78 */
  FUN_00a33be0(local_140,&local_150,&local_160);
                    /* try { // try from 00a64678 to 00a64687 has its CatchHandler @ 00a64c60 */
  FUN_006aaa40(&local_d0,local_140,0);
  if ((int)local_128 != 0) {
    iVar7 = (int)local_128 + -1;
    local_128 = CONCAT44(local_128._4_4_,iVar7);
    FUN_0121c4d4((void *)((long)local_130 + (long)iVar7 * 0x10));
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      lVar10 = (long)(int)local_128;
      local_128._4_4_ = (int)((ulong)local_128 >> 0x20);
      local_128 = CONCAT44(local_128._4_4_,(int)(lVar10 + -1));
      FUN_0121c4d4((void *)((long)local_130 + (lVar10 + -1) * 0x10));
    }
  }
  if (local_128._4_4_ != 0) {
    memset(local_130,0,(long)local_128._4_4_ << 4);
  }
  if (local_130 != (void *)0x0) {
    operator_delete__(local_130);
  }
  local_130 = (void *)0xffffffffffffffff;
  local_128 = 0x3fffffff7fffffff;
  FUN_0121c4d4(local_140);
  local_140[0] = 0;
  local_138 = (long *)0x0;
  local_130 = (void *)0x0;
  local_178 = 0x100000000000000;
  local_170 = 0;
  uStack_16c = 0;
  local_169 = 1;
  local_168 = 1;
                    /* try { // try from 00a64748 to 00a64757 has its CatchHandler @ 00a64c5c */
  bVar6 = (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x60))
                    (*(long **)(DAT_014693a0 + 0x6c0),local_140,&local_120,&local_178);
  pvVar5 = local_a8;
  if ((bVar6 & local_140[0] == 1) == 1) {
    pvVar9 = (void *)*local_138;
    if (pvVar9 != (void *)0x0) {
      *(int *)((long)pvVar9 + 0x68) = *(int *)((long)pvVar9 + 0x68) + 1;
    }
    if (local_a8 != (void *)0x0) {
      piVar1 = (int *)((long)local_a8 + 100);
      local_a8 = pvVar9;
      if (*piVar1 == 2) {
                    /* try { // try from 00a647a8 to 00a647af has its CatchHandler @ 00a64c24 */
        FUN_0096bf10(pvVar5);
      }
      iVar7 = *(int *)((long)pvVar5 + 0x68);
      iVar4 = iVar7 + -1;
      *(int *)((long)pvVar5 + 0x68) = iVar4;
      pvVar9 = local_a8;
      if (iVar4 == 0 || iVar7 < 1) {
        FUN_0096cc04(pvVar5);
        operator_delete(pvVar5);
        pvVar9 = local_a8;
      }
    }
  }
  else {
    puVar3 = &DAT_002bc31a;
    if (local_90 != (undefined4 *)0x0) {
      puVar3 = local_90;
    }
    if ((local_88 != DAT_0145aea0) ||
       ((DAT_0145aea0 != 0 && (iVar7 = memcmp(puVar3,DAT_0145ae98,(long)DAT_0145aea0), iVar7 != 0)))
       ) {
      local_1a8 = 0x25;
      local_1b0 = "Stream update for non-existing stream";
                    /* try { // try from 00a6481c to 00a64823 has its CatchHandler @ 00a64c3c */
      FUN_00c30fe4(&local_1b0);
      *param_1 = 0;
      goto LAB_00a64a1c;
    }
                    /* try { // try from 00a6482c to 00a64833 has its CatchHandler @ 00a64c80 */
    FUN_0096bd8c(&local_180);
    pvVar5 = local_a8;
    local_a8 = local_180;
    local_180 = pvVar5;
    if (pvVar5 != (void *)0x0) {
      if (*(int *)((long)pvVar5 + 100) == 2) {
                    /* try { // try from 00a64854 to 00a6485b has its CatchHandler @ 00a64c1c */
        FUN_0096bf10(pvVar5);
      }
      iVar7 = *(int *)((long)pvVar5 + 0x68);
      iVar4 = iVar7 + -1;
      *(int *)((long)pvVar5 + 0x68) = iVar4;
      if (iVar4 == 0 || iVar7 < 1) {
        FUN_0096cc04(pvVar5);
        operator_delete(pvVar5);
      }
    }
    uStack_188 = 2;
    local_190 = &DAT_00286a4e;
    local_198 = *(undefined4 *)(param_5 + 1);
    local_1a0 = &DAT_002bc31a;
    if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
      local_1a0 = (undefined4 *)*param_5;
    }
                    /* try { // try from 00a648a0 to 00a648fb has its CatchHandler @ 00a64c80 */
    FUN_006cfba0(local_a8,&local_190,&local_1a0);
    pvVar9 = local_a8;
  }
  local_a8 = pvVar9;
  puVar3 = &DAT_002bc31a;
  if (local_90 != (undefined4 *)0x0) {
    puVar3 = local_90;
  }
  if ((local_88 == DAT_0145aea0) &&
     ((DAT_0145aea0 == 0 || (iVar7 = memcmp(puVar3,DAT_0145ae98,(long)DAT_0145aea0), iVar7 == 0))))
  {
    uStack_1c8 = param_4[1];
    local_1d0 = *param_4;
    uStack_1b8 = 0xf;
    pcStack_1c0 = "owningAccountId";
    FUN_006cfba0(local_a8,&pcStack_1c0,&local_1d0);
    local_178 = *param_4;
    local_170 = *(undefined4 *)(param_4 + 1);
    uVar11 = *(undefined8 *)(DAT_014693a0 + 0x7e0);
                    /* try { // try from 00a64914 to 00a6491f has its CatchHandler @ 00a64c30 */
    FUN_0121c414(auStack_1e0,&local_178);
                    /* try { // try from 00a64920 to 00a6492b has its CatchHandler @ 00a64c28 */
    lVar10 = FUN_00adeca4(uVar11,auStack_1e0);
    FUN_0121c4d4(auStack_1e0);
    if (lVar10 != 0) {
      uStack_1e8 = 10;
      local_1f0 = "owningUser";
      local_200 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar10 + 0x88) != (undefined4 *)0x0) {
        local_200 = *(undefined4 **)(lVar10 + 0x88);
      }
      local_1f8 = *(undefined4 *)(lVar10 + 0x90);
                    /* try { // try from 00a64968 to 00a64973 has its CatchHandler @ 00a64c20 */
      FUN_006cfba0(local_a8,&local_1f0,&local_200);
    }
  }
  local_178 = *param_4;
  local_170 = *(undefined4 *)(param_4 + 1);
                    /* try { // try from 00a64984 to 00a6498f has its CatchHandler @ 00a64c58 */
  FUN_0121c414(auStack_1e0,&local_178);
  local_208 = (long *)*param_6;
  if (local_208 != (long *)0x0) {
    *(int *)((long)local_208 + 0xa4) = *(int *)((long)local_208 + 0xa4) + 1;
  }
                    /* try { // try from 00a649ac to 00a649bf has its CatchHandler @ 00a64c40 */
  FUN_00a677ac(param_2,auStack_1e0,&local_a8,param_3,&local_208);
  plVar2 = local_208;
  if (local_208 != (long *)0x0) {
    if ((int)local_208[0x14] - 1U < 2) {
                    /* try { // try from 00a649d8 to 00a649df has its CatchHandler @ 00a64c34 */
      FUN_0096ea60(local_208);
    }
    iVar7 = *(int *)((long)plVar2 + 0xa4);
    iVar4 = iVar7 + -1;
    *(int *)((long)plVar2 + 0xa4) = iVar4;
    if (iVar4 == 0 || iVar7 < 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0121c4d4(auStack_1e0);
                    /* try { // try from 00a64a0c to 00a64a0f has its CatchHandler @ 00a64c80 */
  FUN_0096bf10(local_a8);
  pvVar5 = local_a8;
  local_a8 = (void *)0x0;
  *param_1 = (long)pvVar5;
LAB_00a64a1c:
  FUN_00777f04(&local_138);
  FUN_006abbb0(&local_c0);
  FUN_006abbb0(&local_d0);
  if ((int)uStack_d8 != 0) {
    iVar7 = (int)uStack_d8 + -1;
    uStack_d8 = CONCAT44(uStack_d8._4_4_,iVar7);
    FUN_0121c4d4((void *)((long)local_e0 + (long)iVar7 * 0x10));
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      lVar10 = (long)(int)uStack_d8;
      uStack_d8._4_4_ = (int)((ulong)uStack_d8 >> 0x20);
      uStack_d8 = CONCAT44(uStack_d8._4_4_,(int)(lVar10 + -1));
      FUN_0121c4d4((void *)((long)local_e0 + (lVar10 + -1) * 0x10));
    }
  }
  if (uStack_d8._4_4_ != 0) {
    memset(local_e0,0,(long)uStack_d8._4_4_ << 4);
  }
  if (local_e0 != (void *)0x0) {
    operator_delete__(local_e0);
  }
  uStack_d8 = 0x3fffffff7fffffff;
  local_e0 = (void *)0xffffffffffffffff;
  if (local_e1 == '\0') {
    local_e1 = '\x01';
  }
  if (local_f1 == '\0') {
    local_f1 = '\x01';
  }
  if (local_108 != 0) {
    iVar7 = local_108 + -1;
    local_108 = iVar7;
    FUN_0121c4d4((void *)((long)local_110 + (long)iVar7 * 0x10));
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      lVar10 = (long)local_108;
      local_108 = (int)(lVar10 + -1);
      FUN_0121c4d4((void *)((long)local_110 + (lVar10 + -1) * 0x10));
    }
  }
  if (iStack_104 != 0) {
    memset(local_110,0,(long)iStack_104 << 4);
  }
  if (local_110 != (void *)0x0) {
    operator_delete__(local_110);
  }
  local_108 = 0x7fffffff;
  iStack_104 = 0x3fffffff;
  local_110 = (void *)0xffffffffffffffff;
  if ((int)uStack_118 != 0) {
    iVar7 = (int)uStack_118 + -1;
    uStack_118 = CONCAT44(uStack_118._4_4_,iVar7);
    FUN_0121c4d4(local_120 + (long)iVar7 * 0x10);
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      lVar10 = (long)(int)uStack_118;
      uStack_118._4_4_ = (int)((ulong)uStack_118 >> 0x20);
      uStack_118 = CONCAT44(uStack_118._4_4_,(int)(lVar10 + -1));
      FUN_0121c4d4(local_120 + (lVar10 + -1) * 0x10);
    }
  }
  if (uStack_118._4_4_ != 0) {
    memset(local_120,0,(long)uStack_118._4_4_ << 4);
  }
  if (local_120 != (char *)0x0) {
    operator_delete__(local_120);
  }
  pvVar5 = local_a8;
  if (local_a8 != (void *)0x0) {
    if (*(int *)((long)local_a8 + 100) == 2) {
                    /* try { // try from 00a64bc8 to 00a64bcf has its CatchHandler @ 00a64c38 */
      FUN_0096bf10(local_a8);
    }
    iVar7 = *(int *)((long)pvVar5 + 0x68);
    iVar4 = iVar7 + -1;
    *(int *)((long)pvVar5 + 0x68) = iVar4;
    if (iVar4 == 0 || iVar7 < 1) {
      FUN_0096cc04(pvVar5);
      operator_delete(pvVar5);
    }
  }
  FUN_0121c4d4(&local_90);
  return;
}

