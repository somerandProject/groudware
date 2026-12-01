// rea decompile_all
// name: FUN_00b5eabc
// address: 0xb5eabc
// body: available
// range: 0xb5eabc-0xb5f13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b5f094) */
/* WARNING: Removing unreachable block (ram,0x00b5f0a8) */
/* WARNING: Removing unreachable block (ram,0x00b5ed18) */
/* WARNING: Removing unreachable block (ram,0x00b5ed2c) */
/* WARNING: Removing unreachable block (ram,0x00b5ee3c) */
/* WARNING: Removing unreachable block (ram,0x00b5ee50) */
/* WARNING: Removing unreachable block (ram,0x00b5eee8) */
/* WARNING: Removing unreachable block (ram,0x00b5eefc) */

void FUN_00b5eabc(undefined8 *param_1,long *param_2,undefined8 param_3,long *param_4,
                 undefined8 *param_5,uint param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *local_188;
  undefined1 *local_180;
  undefined8 uStack_178;
  char *local_170;
  undefined8 local_168;
  undefined *local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  char **local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  char *local_118;
  int local_110;
  undefined1 *local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  char *local_a0;
  int iStack_98;
  undefined4 uStack_94;
  long local_90;
  long local_88;
  
  local_b8 = *(undefined4 *)(param_5 + 1);
  local_c0 = &DAT_002bc31a;
  if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
    local_c0 = (undefined4 *)*param_5;
  }
  local_b0 = (undefined8 *)0x0;
  local_a8 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  local_d0 = &DAT_002ba3b1;
  local_c8 = 1;
                    /* try { // try from 00b5eb34 to 00b5eb4b has its CatchHandler @ 00b5f1b0 */
  FUN_0121bcdc(&local_b0,&local_c0,&local_d0,0x7fffffff,1);
  if ((int)local_a8 != 0) {
    lVar11 = (long)(int)local_a8 << 4;
    puVar12 = local_b0;
    do {
      uStack_d8 = puVar12[1];
      local_e0 = *puVar12;
                    /* try { // try from 00b5ec0c to 00b5ec13 has its CatchHandler @ 00b5f280 */
      local_e8 = operator_new(0x28);
      local_e8[4] = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      uStack_100 = 0;
      local_e8[1] = 0;
      *local_e8 = 0;
      local_e8[3] = 0;
      local_e8[2] = 0;
      local_a0 = "form-data";
      _iStack_98 = CONCAT44(uStack_94,9);
                    /* try { // try from 00b5ec44 to 00b5ec4f has its CatchHandler @ 00b5f24c */
      local_108 = (undefined1 *)((long)&uStack_100 + 4);
      FUN_0109f1b4(&local_108,&local_a0);
      local_138 = &local_128;
      local_128 = (char *)0x0;
      uStack_120 = 0;
      local_118 = (char *)0x0;
      local_110 = 0;
      local_130 = 2;
      uStack_148 = uStack_d8;
      local_150 = local_e0;
      local_160 = &DAT_0029ee07;
      local_158 = 1;
                    /* try { // try from 00b5ec8c to 00b5ec9f has its CatchHandler @ 00b5f248 */
      iVar2 = FUN_0121c0a4(&local_138,&local_150,&local_160,1);
      if (0 < iVar2) {
        iStack_98 = uStack_120;
        uStack_94 = uStack_11c;
        local_a0 = local_128;
                    /* try { // try from 00b5ecb4 to 00b5ecbb has its CatchHandler @ 00b5f200 */
        uVar4 = FUN_0121b4a8(&local_a0);
        local_a0 = "name";
        _iStack_98 = CONCAT44(uStack_94,4);
                    /* try { // try from 00b5ecd4 to 00b5ecdf has its CatchHandler @ 00b5f1d0 */
        lVar5 = FUN_00a5efbc(&local_f8,&local_a0);
        lVar8 = *(long *)(lVar5 + 8);
        *(undefined8 *)(lVar5 + 8) = uVar4;
        if (*(int *)(lVar8 + -4) != 0) {
          pvVar10 = (void *)(lVar8 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
          if (iVar3 == 1) {
            operator_delete__(pvVar10);
          }
        }
        if (iVar2 == 2) {
          if ((((param_4 != (long *)0x0) && (local_110 != 0)) && (*local_118 == '%')) &&
             (local_118[(long)local_110 + -1] == '%')) {
            local_170 = local_118 + 1;
            local_168 = CONCAT44(local_168._4_4_,local_110 + -2);
                    /* try { // try from 00b5ed7c to 00b5ed8b has its CatchHandler @ 00b5f1ac */
            iVar2 = FUN_00b622f8(param_4,&local_170);
            puVar1 = local_e8;
            lVar5 = *param_4 + (long)iVar2 * 0x70;
            if (iVar2 != (int)param_4[1]) {
              if (*(int *)(lVar5 + 0x18) != 0 || *(int *)(lVar5 + 0x28) != 0) {
                uStack_178 = 0;
                    /* try { // try from 00b5edcc to 00b5edd7 has its CatchHandler @ 00b5f170 */
                local_180 = (undefined1 *)((long)&uStack_178 + 4);
                FUN_0109fde4(lVar5 + 0x10,&local_180);
                    /* try { // try from 00b5edd8 to 00b5eddf has its CatchHandler @ 00b5f16c */
                uVar4 = FUN_0121b69c(&local_180);
                local_a0 = "Content-Type";
                _iStack_98 = CONCAT44(uStack_94,0xc);
                    /* try { // try from 00b5edf8 to 00b5ee03 has its CatchHandler @ 00b5f13c */
                lVar8 = FUN_00a5efbc(puVar1,&local_a0);
                lVar9 = *(long *)(lVar8 + 8);
                *(undefined8 *)(lVar8 + 8) = uVar4;
                if (*(int *)(lVar9 + -4) != 0) {
                  pvVar10 = (void *)(lVar9 + -8);
                  iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
                  if (iVar2 == 1) {
                    operator_delete__(pvVar10);
                  }
                }
                FUN_0121c4d4(&local_180);
              }
              if (*(int *)(lVar5 + 0x68) != 0) {
                local_a0 = "";
                if (*(char **)(lVar5 + 0x60) != (char *)0x0) {
                  local_a0 = *(char **)(lVar5 + 0x60);
                }
                    /* try { // try from 00b5ee84 to 00b5ee8b has its CatchHandler @ 00b5f184 */
                iStack_98 = *(int *)(lVar5 + 0x68);
                uVar4 = FUN_0121b4a8(&local_a0);
                local_a0 = "filename";
                _iStack_98 = CONCAT44(uStack_94,8);
                    /* try { // try from 00b5eea4 to 00b5eeaf has its CatchHandler @ 00b5f180 */
                lVar8 = FUN_00a5efbc(&local_f8,&local_a0);
                lVar9 = *(long *)(lVar8 + 8);
                *(undefined8 *)(lVar8 + 8) = uVar4;
                if (*(int *)(lVar9 + -4) != 0) {
                  pvVar10 = (void *)(lVar9 + -8);
                  iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
                  if (iVar2 == 1) {
                    operator_delete__(pvVar10);
                  }
                }
              }
                    /* try { // try from 00b5ef04 to 00b5ef0b has its CatchHandler @ 00b5f1a8 */
              plVar6 = operator_new(0x28);
                    /* try { // try from 00b5ef14 to 00b5ef23 has its CatchHandler @ 00b5f198 */
              FUN_0121c350(&local_a0,lVar5 + 0x40,0,0x7fffffff);
                    /* try { // try from 00b5ef28 to 00b5ef2f has its CatchHandler @ 00b5f188 */
              FUN_0078413c(&local_90,lVar5 + 0x50);
              *(undefined4 *)(plVar6 + 2) = 0;
              *(undefined1 *)((long)plVar6 + 0x14) = 0;
              *plVar6 = (long)&PTR_LAB_013f2d20;
              plVar6[1] = (long)plVar6 + 0x14;
              FUN_0121c688(plVar6 + 1,&local_a0);
              lVar8 = local_88;
              lVar5 = local_90;
              local_88 = 0x3fffffff7fffffff;
              local_90 = -1;
              plVar6[3] = lVar5;
              plVar6[4] = lVar8;
              FUN_0121c4d4(&local_a0);
              plVar7 = (long *)local_e8[4];
              local_e8[4] = plVar6;
              if ((plVar7 != plVar6) && (plVar7 != (long *)0x0)) {
                (**(code **)(*plVar7 + 8))();
              }
            }
          }
          if (local_e8[4] == 0) {
            local_a0 = local_118;
            iStack_98 = local_110;
                    /* try { // try from 00b5efb8 to 00b5efc3 has its CatchHandler @ 00b5f1b8 */
            FUN_0121c414(&local_170,&local_a0);
                    /* try { // try from 00b5efd0 to 00b5f013 has its CatchHandler @ 00b5f1bc */
            (**(code **)(*param_2 + 0x28))(param_2,param_6 & 1,0,&local_170,param_7,param_3);
            local_a0 = "";
            if (local_170 != (char *)0x0) {
              local_a0 = local_170;
            }
            _iStack_98 = CONCAT44(uStack_94,(undefined4)local_168);
            FUN_0070e558(local_e8 + 2,&local_a0);
            FUN_0121c4d4(&local_170);
          }
        }
      }
      puVar1 = local_e8;
      local_168 = 0;
                    /* try { // try from 00b5f024 to 00b5f02f has its CatchHandler @ 00b5f238 */
      local_170 = (char *)((long)&local_168 + 4);
      FUN_0109f3e4(&local_108,&local_170);
                    /* try { // try from 00b5f030 to 00b5f037 has its CatchHandler @ 00b5f234 */
      uVar4 = FUN_0121b69c(&local_170);
      local_a0 = "Content-Disposition";
      _iStack_98 = CONCAT44(uStack_94,0x13);
                    /* try { // try from 00b5f050 to 00b5f05b has its CatchHandler @ 00b5f204 */
      lVar5 = FUN_00a5efbc(puVar1,&local_a0);
      lVar8 = *(long *)(lVar5 + 8);
      *(undefined8 *)(lVar5 + 8) = uVar4;
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar10 = (void *)(lVar8 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
        if (iVar2 == 1) {
          operator_delete__(pvVar10);
        }
      }
      FUN_0121c4d4(&local_170);
      local_188 = local_e8;
      iVar2 = *(int *)(param_1 + 3);
      local_e8 = (undefined8 *)0x0;
      if (iVar2 == *(int *)((long)param_1 + 0x1c)) {
                    /* try { // try from 00b5f0d4 to 00b5f0e3 has its CatchHandler @ 00b5f1c0 */
        FUN_00a6f8b4(param_1 + 2,(long)iVar2,0,local_188,1);
      }
      else {
        *(undefined8 **)(param_1[2] + (long)iVar2 * 8) = local_188;
        *(int *)(param_1 + 3) = iVar2 + 1;
      }
      local_188 = (undefined8 *)0x0;
      FUN_00a5ef2c(&local_188);
      FUN_006a769c(&local_f8);
      FUN_0121c4d4(&local_108);
      FUN_00a5ef2c(&local_e8);
      puVar12 = puVar12 + 2;
      lVar11 = lVar11 + -0x10;
    } while (lVar11 != 0);
    if ((int)local_a8 != 0) {
      local_a8 = local_a8 & 0xffffffff00000000;
    }
  }
  if (local_a8._4_4_ != 0) {
    memset(local_b0,0,(long)local_a8._4_4_ << 4);
  }
  if (local_b0 != (undefined8 *)0x0) {
    operator_delete__(local_b0);
  }
  return;
}

