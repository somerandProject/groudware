// rea decompile_all
// name: FUN_00cbf66c
// address: 0xcbf66c
// body: available
// range: 0xcbf66c-0xcbfd67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cbfb3c) */
/* WARNING: Removing unreachable block (ram,0x00cbfb54) */
/* WARNING: Removing unreachable block (ram,0x00cbf9d4) */
/* WARNING: Removing unreachable block (ram,0x00cbf9ec) */
/* WARNING: Removing unreachable block (ram,0x00cbf920) */
/* WARNING: Removing unreachable block (ram,0x00cbf938) */
/* WARNING: Removing unreachable block (ram,0x00cbfa88) */
/* WARNING: Removing unreachable block (ram,0x00cbfaa0) */
/* WARNING: Removing unreachable block (ram,0x00cbfbf0) */
/* WARNING: Removing unreachable block (ram,0x00cbfc08) */

undefined8 FUN_00cbf66c(undefined8 param_1,long param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  long lVar8;
  char *local_140;
  int local_138;
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 local_124 [4];
  undefined4 local_120;
  char *local_118;
  int local_110;
  char local_10c [4];
  long local_108;
  undefined1 *puStack_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined8 local_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined8 local_a8;
  long local_a0;
  char *local_98;
  char *local_90;
  int iStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined8 uStack_78;
  long local_70 [2];
  
  local_130 = local_124;
  lVar8 = *(long *)(*(long *)(param_2 + 0x130) + (long)param_3 * 8);
  puStack_100 = local_f4;
  local_118 = local_10c;
  local_128 = 0;
  local_124[0] = 0;
  local_120 = 0;
  local_108 = -1;
  local_f0 = (undefined1 *)((long)&uStack_e8 + 4);
  local_e0 = (undefined1 *)((long)&uStack_d8 + 4);
  local_110 = 0;
  local_10c[0] = '\0';
  uStack_e8 = 0;
  local_c0 = (undefined1 *)((long)&uStack_b8 + 4);
  uStack_d8 = 0;
  local_f8 = 0;
  uStack_b8 = 0;
  local_f4[0] = 0;
  local_d0 = (char *)0x0;
  local_c8 = 0;
  local_a0 = 0;
  local_98 = (char *)0x7fffffffffffffff;
  local_b0 = (char *)0x0;
  local_a8 = 0;
  if (*(int *)(lVar8 + 0x1f8) != 0) {
                    /* try { // try from 00cbf724 to 00cbf77b has its CatchHandler @ 00cbfdc8 */
    FUN_0121cbc8(&local_130,lVar8 + 0x1f0,0,0x7fffffff);
    iVar2 = *(int *)(param_2 + 0x100);
    if (*(int *)(lVar8 + 0x108) != 0) {
      iVar2 = *(int *)(lVar8 + 0x108);
    }
    if (iVar2 == 2) {
      local_120 = 0;
    }
    else {
      uVar6 = 0;
      if (iVar2 != 3) goto LAB_00cbfca0;
      local_120 = 1;
    }
    FUN_0121cbc8(&local_118,lVar8 + 0x170,0,0x7fffffff);
    iVar2 = *(int *)(lVar8 + 0x188);
    if (iVar2 != 0) {
      local_70[0] = 0;
      local_90 = "";
      if (*(char **)(lVar8 + 0x180) != (char *)0x0) {
        local_90 = *(char **)(lVar8 + 0x180);
      }
      uStack_78 = CONCAT44(uStack_84,iVar2);
                    /* try { // try from 00cbf7ac to 00cbf7c3 has its CatchHandler @ 00cbfdc4 */
      iStack_88 = iVar2;
      local_80 = local_90;
      uVar3 = FUN_01051e1c(local_70,0,0x7fffffffffffffff,&local_80,&local_90);
      if (((uVar3 & 1) == 0) || (iStack_88 != 0)) goto LAB_00cbfc9c;
      local_108 = local_70[0];
    }
                    /* try { // try from 00cbf7dc to 00cbf867 has its CatchHandler @ 00cbfdc8 */
    FUN_0121cbc8(&puStack_100,lVar8 + 0x1c0,0,0x7fffffff);
    FUN_0121cbc8(&local_f0,lVar8 + 400,0,0x7fffffff);
    FUN_0121cbc8(&local_e0,lVar8 + 0x1a0,0,0x7fffffff);
    FUN_0072fb34(&local_80,lVar8 + 0x1b0);
    uVar6 = local_c8;
    pcVar1 = local_d0;
    local_d0 = local_80;
    local_80 = pcVar1;
    local_c8 = uStack_78;
    uStack_78 = uVar6;
    FUN_006a769c(&local_80);
    FUN_0121cbc8(&local_c0,lVar8 + 0x1d0,0,0x7fffffff);
    FUN_0072fb34(&local_80,lVar8 + 0x1e0);
    uVar6 = local_a8;
    pcVar1 = local_b0;
    local_b0 = local_80;
    local_80 = pcVar1;
    local_a8 = uStack_78;
    uStack_78 = uVar6;
    FUN_006a769c(&local_80);
    if (local_110 != 0) {
      uStack_78._0_4_ = local_110;
      local_80 = "";
      if (local_118 != (char *)0x0) {
        local_80 = local_118;
      }
                    /* try { // try from 00cbf8b4 to 00cbf8bb has its CatchHandler @ 00cbfdc0 */
      uVar6 = FUN_0121b4a8(&local_80);
      local_80 = "filename";
      uStack_78 = CONCAT44(uStack_78._4_4_,8);
                    /* try { // try from 00cbf8d4 to 00cbf8df has its CatchHandler @ 00cbfd90 */
      lVar4 = FUN_00a5efbc(&local_b0,&local_80);
      lVar5 = *(long *)(lVar4 + 8);
      *(undefined8 *)(lVar4 + 8) = uVar6;
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar7 = (void *)(lVar5 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar2 == 1) {
          operator_delete__(pvVar7);
        }
      }
    }
    if (*(int *)(lVar8 + 0x188) != 0) {
      local_80 = "";
      if (*(char **)(lVar8 + 0x180) != (char *)0x0) {
        local_80 = *(char **)(lVar8 + 0x180);
      }
                    /* try { // try from 00cbf968 to 00cbf96f has its CatchHandler @ 00cbfd8c */
      uStack_78._0_4_ = *(int *)(lVar8 + 0x188);
      uVar6 = FUN_0121b4a8(&local_80);
      local_80 = "size";
      uStack_78 = CONCAT44(uStack_78._4_4_,4);
                    /* try { // try from 00cbf988 to 00cbf993 has its CatchHandler @ 00cbfd88 */
      lVar4 = FUN_00a5efbc(&local_b0,&local_80);
      lVar5 = *(long *)(lVar4 + 8);
      *(undefined8 *)(lVar4 + 8) = uVar6;
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar7 = (void *)(lVar5 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar2 == 1) {
          operator_delete__(pvVar7);
        }
      }
    }
    if (*(int *)(lVar8 + 0x238) != 0) {
      local_80 = "";
      if (*(char **)(lVar8 + 0x230) != (char *)0x0) {
        local_80 = *(char **)(lVar8 + 0x230);
      }
                    /* try { // try from 00cbfa1c to 00cbfa23 has its CatchHandler @ 00cbfd84 */
      uStack_78._0_4_ = *(int *)(lVar8 + 0x238);
      uVar6 = FUN_0121b4a8(&local_80);
      local_80 = "creation-date";
      uStack_78 = CONCAT44(uStack_78._4_4_,0xd);
                    /* try { // try from 00cbfa3c to 00cbfa47 has its CatchHandler @ 00cbfd80 */
      lVar4 = FUN_00a5efbc(&local_b0,&local_80);
      lVar5 = *(long *)(lVar4 + 8);
      *(undefined8 *)(lVar4 + 8) = uVar6;
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar7 = (void *)(lVar5 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar2 == 1) {
          operator_delete__(pvVar7);
        }
      }
    }
    if (*(int *)(lVar8 + 0x248) != 0) {
      local_80 = "";
      if (*(char **)(lVar8 + 0x240) != (char *)0x0) {
        local_80 = *(char **)(lVar8 + 0x240);
      }
                    /* try { // try from 00cbfad0 to 00cbfad7 has its CatchHandler @ 00cbfd7c */
      uStack_78._0_4_ = *(int *)(lVar8 + 0x248);
      uVar6 = FUN_0121b4a8(&local_80);
      local_80 = "modification-date";
      uStack_78 = CONCAT44(uStack_78._4_4_,0x11);
                    /* try { // try from 00cbfaf0 to 00cbfafb has its CatchHandler @ 00cbfd78 */
      lVar4 = FUN_00a5efbc(&local_b0,&local_80);
      lVar5 = *(long *)(lVar4 + 8);
      *(undefined8 *)(lVar4 + 8) = uVar6;
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar7 = (void *)(lVar5 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar2 == 1) {
          operator_delete__(pvVar7);
        }
      }
    }
    if (*(int *)(lVar8 + 600) != 0) {
      local_80 = "";
      if (*(char **)(lVar8 + 0x250) != (char *)0x0) {
        local_80 = *(char **)(lVar8 + 0x250);
      }
                    /* try { // try from 00cbfb84 to 00cbfb8b has its CatchHandler @ 00cbfd74 */
      uStack_78._0_4_ = *(int *)(lVar8 + 600);
      uVar6 = FUN_0121b4a8(&local_80);
      local_80 = "read-date";
      uStack_78 = CONCAT44(uStack_78._4_4_,9);
                    /* try { // try from 00cbfba4 to 00cbfbaf has its CatchHandler @ 00cbfd70 */
      lVar4 = FUN_00a5efbc(&local_b0,&local_80);
      lVar5 = *(long *)(lVar4 + 8);
      *(undefined8 *)(lVar4 + 8) = uVar6;
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar7 = (void *)(lVar5 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar2 == 1) {
          operator_delete__(pvVar7);
        }
      }
    }
    iVar2 = *(int *)(lVar8 + 0x218);
    if (iVar2 == 0 && *(int *)(lVar8 + 0x228) == 0) goto LAB_00cbfc24;
    if ((iVar2 == 0) == (*(int *)(lVar8 + 0x228) == 0)) {
      local_70[0] = 0;
      local_90 = "";
      if (*(char **)(lVar8 + 0x210) != (char *)0x0) {
        local_90 = *(char **)(lVar8 + 0x210);
      }
      uStack_78 = CONCAT44(uStack_84,iVar2);
                    /* try { // try from 00cbfc78 to 00cbfc8f has its CatchHandler @ 00cbfd6c */
      iStack_88 = iVar2;
      local_80 = local_90;
      uVar3 = FUN_01051e1c(local_70,1,0x7fffffffffffffff,&local_80,&local_90);
      if (((uVar3 & 1) != 0) && (iStack_88 == 0)) {
        local_a0 = local_70[0] + -1;
        pcVar1 = "";
        if (*(char **)(lVar8 + 0x220) != (char *)0x0) {
          pcVar1 = *(char **)(lVar8 + 0x220);
        }
        if ((*(int *)(lVar8 + 0x228) == 1) && (*pcVar1 == '*')) {
          local_98 = (char *)0x7fffffffffffffff;
        }
        else {
          local_80 = (char *)0x0;
                    /* try { // try from 00cbfd48 to 00cbfd57 has its CatchHandler @ 00cbfd68 */
          local_140 = pcVar1;
          local_138 = *(int *)(lVar8 + 0x228);
          uVar3 = FUN_00cbfddc(&local_80,local_70[0],0x7fffffffffffffff,&local_140);
          if ((uVar3 & 1) == 0) goto LAB_00cbfc9c;
          local_98 = local_80;
        }
LAB_00cbfc24:
        FUN_00cbfe4c(param_1,&local_130);
        uVar6 = 1;
        goto LAB_00cbfca0;
      }
    }
  }
LAB_00cbfc9c:
  uVar6 = 0;
LAB_00cbfca0:
  FUN_006a769c(&local_b0);
  FUN_0121c4d4(&local_c0);
  FUN_006a769c(&local_d0);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4(&puStack_100);
  FUN_0121c4d4(&local_118);
  FUN_0121c4d4(&local_130);
  return uVar6;
}

