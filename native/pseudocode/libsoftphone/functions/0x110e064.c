// rea decompile_all
// name: FUN_0110e064
// address: 0x110e064
// body: available
// range: 0x110e064-0x110e7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0110e42c) */
/* WARNING: Removing unreachable block (ram,0x0110e444) */
/* WARNING: Removing unreachable block (ram,0x0110e1f4) */
/* WARNING: Removing unreachable block (ram,0x0110e20c) */
/* WARNING: Removing unreachable block (ram,0x0110e4d8) */
/* WARNING: Removing unreachable block (ram,0x0110e4f0) */

undefined8 FUN_0110e064(undefined8 param_1,long param_2,long *param_3)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  void *pvVar13;
  ulong uVar14;
  int *piVar15;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined8 local_c8;
  void *local_c0;
  undefined8 local_b8;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  char *local_70;
  int local_68;
  
  FUN_0111e1c4(auStack_b0);
                    /* try { // try from 0110e09c to 0110e0a3 has its CatchHandler @ 0110e860 */
  FUN_01120d68(auStack_90);
  if ((int)param_3[1] == 0) {
    uVar14 = 0;
  }
  else {
    uVar12 = 0;
    do {
      uVar2 = *(undefined1 *)(*param_3 + uVar12);
                    /* try { // try from 0110e0b8 to 0110e0d7 has its CatchHandler @ 0110e880 */
      FUN_0111e454(auStack_b0,uVar12 & 0xffffffff,uVar2);
      FUN_01120ff8(auStack_90,uVar12 & 0xffffffff,uVar2);
                    /* try { // try from 0110e0d8 to 0110e0df has its CatchHandler @ 0110e878 */
      iVar5 = FUN_0111dc50(auStack_b0);
      if (iVar5 != 0) {
        uVar6 = 0;
        goto LAB_0110e7a8;
      }
      uVar14 = (ulong)*(uint *)(param_3 + 1);
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar14);
  }
                    /* try { // try from 0110e0fc to 0110e11b has its CatchHandler @ 0110e874 */
  FUN_0111e454(auStack_b0,uVar14,0xfffffffe);
  FUN_01120ff8(auStack_90,uVar14,0xfffffffe);
  local_c0 = (void *)0x0;
  local_b8 = 0;
                    /* try { // try from 0110e120 to 0110e12b has its CatchHandler @ 0110e858 */
  FUN_0111dcb4(auStack_b0,&local_c0);
  if (((int)local_b8 == 0) ||
     (1 < *(int *)((long)local_c0 + ((long)(int)local_b8 + -1) * 0x20 + 8) - 0x13U)) {
    uVar6 = 0;
  }
  else {
    piVar15 = *(int **)((long)local_c0 + ((long)(int)local_b8 + -1) * 0x20 + 0x10);
    bVar4 = piVar15[1] - *piVar15 != 4;
    local_70 = "sip";
    if (bVar4) {
      local_70 = "sips";
    }
    local_68 = 3;
    if (bVar4) {
      local_68 = 4;
    }
                    /* try { // try from 0110e184 to 0110e18b has its CatchHandler @ 0110e850 */
    uVar6 = FUN_0121b4a8(&local_70);
    lVar8 = param_2 + 0x20;
    local_68 = 6;
    local_70 = "scheme";
                    /* try { // try from 0110e1a8 to 0110e1b3 has its CatchHandler @ 0110e820 */
    lVar7 = FUN_008ad5b4(lVar8,&local_70);
    lVar9 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar6;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar13 = (void *)(lVar9 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar13);
      if (iVar5 == 1) {
        operator_delete__(pvVar13);
      }
    }
    lVar7 = *(long *)(piVar15 + 6);
    local_d0 = (char *)((long)&local_c8 + 4);
    local_c8 = 0;
    if (*(int *)(lVar7 + 8) == 0x19) {
      piVar15 = *(int **)(lVar7 + 0x10);
      iVar5 = *piVar15;
      if (piVar15[1] != iVar5) {
        local_68 = piVar15[1] - iVar5;
        local_70 = (char *)(*param_3 + (long)iVar5);
                    /* try { // try from 0110e268 to 0110e27b has its CatchHandler @ 0110e854 */
        FUN_0121cc9c(&local_d0,&local_70);
      }
      FUN_011095e0(&local_d0);
      local_d8 = 4;
      local_e0 = &DAT_002ab026;
                    /* try { // try from 0110e290 to 0110e2bf has its CatchHandler @ 0110e81c */
      lVar9 = FUN_008ad5b4(lVar8,&local_e0);
      local_70 = "";
      if (local_d0 != (char *)0x0) {
        local_70 = local_d0;
      }
      local_68 = (int)local_c8;
      uVar6 = FUN_0121b4a8(&local_70);
      lVar10 = *(long *)(lVar9 + 8);
      *(undefined8 *)(lVar9 + 8) = uVar6;
      if (*(int *)(lVar10 + -4) != 0) {
        pvVar13 = (void *)(lVar10 + -8);
        iVar5 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar5 == 1) {
          operator_delete__(pvVar13);
        }
      }
      piVar15 = *(int **)(piVar15 + 6);
      if (piVar15 != (int *)0x0) {
        iVar5 = *piVar15;
        if (piVar15[1] != iVar5) {
          local_68 = piVar15[1] - iVar5;
          local_70 = (char *)(*param_3 + (long)iVar5);
                    /* try { // try from 0110e31c to 0110e32f has its CatchHandler @ 0110e854 */
          FUN_0121cc9c(&local_d0,&local_70);
        }
        FUN_011095e0(&local_d0);
        local_e8 = 8;
        local_f0 = "password";
                    /* try { // try from 0110e344 to 0110e373 has its CatchHandler @ 0110e7e4 */
        lVar9 = FUN_008ad5b4(lVar8,&local_f0);
        local_70 = "";
        if (local_d0 != (char *)0x0) {
          local_70 = local_d0;
        }
        local_68 = (int)local_c8;
        uVar6 = FUN_0121b4a8(&local_70);
        lVar10 = *(long *)(lVar9 + 8);
        *(undefined8 *)(lVar9 + 8) = uVar6;
        if (*(int *)(lVar10 + -4) != 0) {
          pvVar13 = (void *)(lVar10 + -8);
          iVar5 = FUN_013a0a00(0xffffffff,pvVar13);
          if (iVar5 == 1) {
            operator_delete__(pvVar13);
          }
        }
      }
      lVar7 = *(long *)(lVar7 + 0x18);
    }
    piVar15 = *(int **)(lVar7 + 0x10);
    local_70 = (char *)(*param_3 + (long)*piVar15);
    local_68 = piVar15[1] - *piVar15;
                    /* try { // try from 0110e3c8 to 0110e3cf has its CatchHandler @ 0110e818 */
    uVar6 = FUN_0121b4a8(&local_70);
    local_70 = "host";
    local_68 = 4;
                    /* try { // try from 0110e3e8 to 0110e3f3 has its CatchHandler @ 0110e7e8 */
    lVar9 = FUN_008ad5b4(lVar8,&local_70);
    lVar10 = *(long *)(lVar9 + 8);
    *(undefined8 *)(lVar9 + 8) = uVar6;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar13 = (void *)(lVar10 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar13);
      if (iVar5 == 1) {
        operator_delete__(pvVar13);
      }
    }
    piVar15 = *(int **)(piVar15 + 6);
    if (piVar15 != (int *)0x0) {
      local_70 = (char *)(*param_3 + (long)*piVar15);
      local_68 = piVar15[1] - *piVar15;
                    /* try { // try from 0110e474 to 0110e47b has its CatchHandler @ 0110e7e0 */
      uVar6 = FUN_0121b4a8(&local_70);
      local_70 = "port";
      local_68 = 4;
                    /* try { // try from 0110e494 to 0110e49f has its CatchHandler @ 0110e7dc */
      lVar8 = FUN_008ad5b4(lVar8,&local_70);
      lVar9 = *(long *)(lVar8 + 8);
      *(undefined8 *)(lVar8 + 8) = uVar6;
      if (*(int *)(lVar9 + -4) != 0) {
        pvVar13 = (void *)(lVar9 + -8);
        iVar5 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar5 == 1) {
          operator_delete__(pvVar13);
        }
      }
    }
    lVar8 = *(long *)(lVar7 + 0x18);
    if (*(int *)(lVar8 + 0xc) != 0) {
      local_100 = "Params";
      local_f8 = 6;
                    /* try { // try from 0110e520 to 0110e527 has its CatchHandler @ 0110e7d8 */
      lVar9 = FUN_0081a9b4(param_2 + 0x10,&local_100);
      lVar7 = lVar8;
      do {
        piVar15 = *(int **)(*(long *)(lVar7 + 0x10) + 0x10);
        lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + 0x18);
        iVar5 = *piVar15;
        if (piVar15[1] != iVar5) {
          local_68 = piVar15[1] - iVar5;
          local_70 = (char *)(*param_3 + (long)iVar5);
                    /* try { // try from 0110e568 to 0110e603 has its CatchHandler @ 0110e87c */
          FUN_0121cc9c(&local_d0,&local_70);
        }
        FUN_011095e0(&local_d0);
        local_110 = "";
        if (local_d0 != (char *)0x0) {
          local_110 = local_d0;
        }
        local_108 = (int)local_c8;
        lVar10 = FUN_008ad5b4(lVar9 + 0x20,&local_110);
        piVar15 = *(int **)(piVar15 + 6);
        if (piVar15 != (int *)0x0) {
          iVar5 = *piVar15;
          if (piVar15[1] != iVar5) {
            local_68 = piVar15[1] - iVar5;
            local_70 = (char *)(*param_3 + (long)iVar5);
            FUN_0121cc9c(&local_d0,&local_70);
          }
          FUN_011095e0(&local_d0);
          local_70 = "";
          if (local_d0 != (char *)0x0) {
            local_70 = local_d0;
          }
          local_68 = (int)local_c8;
          uVar6 = FUN_0121b4a8(&local_70);
          lVar11 = *(long *)(lVar10 + 8);
          *(undefined8 *)(lVar10 + 8) = uVar6;
          if (*(int *)(lVar11 + -4) != 0) {
            pvVar13 = (void *)(lVar11 + -8);
            iVar5 = FUN_013a0a00(0xffffffff,pvVar13);
            if (iVar5 == 1) {
              operator_delete__(pvVar13);
            }
          }
        }
      } while (*(int *)(lVar7 + 0xc) != 0);
    }
    lVar8 = *(long *)(lVar8 + 0x18);
    if (lVar8 != 0) {
      local_120 = "Headers";
      local_118 = 7;
                    /* try { // try from 0110e668 to 0110e66f has its CatchHandler @ 0110e7d4 */
      lVar7 = FUN_0081a9b4(param_2 + 0x10,&local_120);
      do {
        piVar15 = *(int **)(*(long *)(lVar8 + 0x10) + 0x10);
        lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + 0x18);
        iVar5 = *piVar15;
        if (piVar15[1] != iVar5) {
          local_68 = piVar15[1] - iVar5;
          local_70 = (char *)(*param_3 + (long)iVar5);
                    /* try { // try from 0110e6a8 to 0110e73f has its CatchHandler @ 0110e888 */
          FUN_0121cc9c(&local_d0,&local_70);
        }
        FUN_011095e0(&local_d0);
        local_130 = "";
        if (local_d0 != (char *)0x0) {
          local_130 = local_d0;
        }
        local_128 = (int)local_c8;
        lVar9 = FUN_008ad5b4(lVar7 + 0x20,&local_130);
        iVar5 = **(int **)(piVar15 + 6);
        iVar1 = (*(int **)(piVar15 + 6))[1];
        if (iVar1 != iVar5) {
          local_68 = iVar1 - iVar5;
          local_70 = (char *)(*param_3 + (long)iVar5);
          FUN_0121cc9c(&local_d0,&local_70);
        }
        FUN_011095e0(&local_d0);
        local_70 = "";
        if (local_d0 != (char *)0x0) {
          local_70 = local_d0;
        }
        local_68 = (int)local_c8;
        uVar6 = FUN_0121b4a8(&local_70);
        lVar10 = *(long *)(lVar9 + 8);
        *(undefined8 *)(lVar9 + 8) = uVar6;
        if (*(int *)(lVar10 + -4) != 0) {
          pvVar13 = (void *)(lVar10 + -8);
          iVar5 = FUN_013a0a00(0xffffffff,pvVar13);
          if (iVar5 == 1) {
            operator_delete__(pvVar13);
          }
        }
      } while (lVar8 != 0);
    }
    FUN_0121c4d4(&local_d0);
    uVar6 = 1;
  }
  uVar3 = local_b8._4_4_;
  lVar8 = (long)(int)local_b8._4_4_;
  local_b8 = (ulong)local_b8._4_4_ << 0x20;
  if (uVar3 != 0) {
    memset(local_c0,0,lVar8 << 5);
  }
  if (local_c0 != (void *)0x0) {
    operator_delete__(local_c0);
  }
LAB_0110e7a8:
  FUN_011144ec(auStack_b0);
  return uVar6;
}

