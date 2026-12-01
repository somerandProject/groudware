// rea decompile_all
// name: FUN_00aaf0bc
// address: 0xaaf0bc
// body: available
// range: 0xaaf0bc-0xaaf6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00aaf0bc(long param_1)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  long *plVar7;
  long *plVar8;
  undefined **ppuVar9;
  undefined8 uVar10;
  undefined **ppuVar11;
  void *pvVar12;
  long lVar13;
  long lVar14;
  undefined4 uVar15;
  undefined **local_1b0;
  long lStack_1a8;
  undefined1 *local_1a0;
  undefined8 uStack_198;
  undefined4 local_190;
  undefined3 uStack_18c;
  long *local_188;
  undefined4 *local_180;
  undefined4 local_178;
  undefined **local_170;
  long lStack_168;
  code *local_160;
  undefined8 uStack_158;
  undefined4 local_150;
  undefined3 uStack_14c;
  undefined ***local_148;
  undefined1 auStack_140 [16];
  undefined4 *local_130;
  undefined4 local_128;
  undefined1 local_124 [4];
  undefined4 *local_120;
  undefined4 local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_104 [4];
  int *local_100;
  int local_f8;
  undefined **local_f0;
  undefined1 auStack_e8 [5];
  uint3 uStack_e3;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  undefined4 local_68;
  undefined **local_60;
  int iStack_58;
  undefined4 uStack_54;
  
  *(undefined1 *)(param_1 + 0x24) = 0;
  lVar14 = *(long *)(*(long *)(param_1 + 8) + 0x308);
  local_68 = *(undefined4 *)(lVar14 + 0x60);
  local_70 = &DAT_002bc31a;
  if (*(undefined4 **)(lVar14 + 0x58) != (undefined4 *)0x0) {
    local_70 = *(undefined4 **)(lVar14 + 0x58);
  }
  lVar3 = FUN_009cd33c(*(undefined8 *)(DAT_014693a0 + 0x128),&local_70);
  if (lVar3 == 0) {
LAB_00aaf54c:
    uVar2 = 0;
  }
  else {
    local_f8 = *(int *)(lVar14 + 0x630);
    if (5 < local_f8) {
      local_100 = &DAT_002bc31a;
      if (*(int **)(lVar14 + 0x628) != (int *)0x0) {
        local_100 = *(int **)(lVar14 + 0x628);
      }
      if (*local_100 == 0x3a61756c && (short)local_100[1] == 0x2f2f) {
        local_f0 = (undefined **)(auStack_e8 + 4);
        _auStack_e8 = (ulong)uStack_e3 << 0x28;
        local_d8 = (ulong)local_d8._5_3_ << 0x28;
        local_e0 = (undefined1 *)((long)&local_d8 + 4);
        local_c8 = (undefined ***)((ulong)local_c8._5_3_ << 0x28);
        local_d0 = (long)&local_c8 + 4;
        local_b8 = 0;
        local_b4[0] = 0;
        local_c0 = (undefined **)local_b4;
        local_a8 = 0;
        local_a4[0] = 0;
        local_b0 = local_a4;
        local_98 = 0;
        local_94[0] = 0;
        local_a0 = local_94;
        local_88 = 0;
        local_84[0] = 0;
        local_90 = local_84;
        local_80 = local_74;
        local_78 = 0;
        local_74[0] = 0;
                    /* try { // try from 00aaf3e0 to 00aaf3eb has its CatchHandler @ 00aaf700 */
        FUN_01224320(&local_f0,&local_100);
        local_110 = local_104;
        local_108 = 0;
        local_104[0] = 0;
        local_60 = (undefined **)0x2c8d58;
        iStack_58 = 8;
                    /* try { // try from 00aaf414 to 00aaf41f has its CatchHandler @ 00aaf6f0 */
        FUN_0121c414(auStack_140,&local_60);
        local_60 = (undefined **)&DAT_002bc31a;
        if (local_c0 != (undefined **)0x0) {
          local_60 = local_c0;
        }
        iStack_58 = local_b8;
                    /* try { // try from 00aaf438 to 00aaf443 has its CatchHandler @ 00aaf6e0 */
        FUN_0121d03c(auStack_140,&local_60);
        local_130 = (undefined4 *)local_124;
        local_128 = 0;
        local_124[0] = 0;
        FUN_0121c688(&local_130,auStack_140);
        local_120 = &DAT_002bc31a;
        if (local_130 != (undefined4 *)0x0) {
          local_120 = local_130;
        }
        local_118 = local_128;
                    /* try { // try from 00aaf47c to 00aaf487 has its CatchHandler @ 00aaf6d0 */
        uVar5 = FUN_00c5b7a8(&local_120,&local_110);
        FUN_0121c4d4(&local_130);
        FUN_0121c4d4(auStack_140);
        if ((uVar5 & 1) != 0) {
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                    /* try { // try from 00aaf4ac to 00aaf4bb has its CatchHandler @ 00aaf6b8 */
          FUN_00997abc(&local_60,&local_110,lVar3);
          ppuVar9 = local_60;
          local_60 = (undefined **)0x0;
          ppuVar11 = *(undefined ***)(param_1 + 0x40);
          *(undefined ***)(param_1 + 0x40) = ppuVar9;
          if ((ppuVar11 != ppuVar9) && (ppuVar11 != (undefined **)0x0)) {
            FUN_0122c6f4(ppuVar11);
            operator_delete(ppuVar11);
            ppuVar9 = local_60;
            if (local_60 != (undefined **)0x0) {
              FUN_0122c6f4(local_60);
              operator_delete(ppuVar9);
            }
          }
        }
        FUN_0121c4d4(&local_110);
        FUN_0121c4d4(&local_80);
        FUN_0121c4d4(&local_90);
        FUN_0121c4d4(&local_a0);
        FUN_0121c4d4(&local_b0);
        FUN_0121c4d4(&local_c0);
        FUN_0121c4d4(&local_d0);
        FUN_0121c4d4(&local_e0);
        FUN_0121c4d4(&local_f0);
        goto LAB_00aaf54c;
      }
    }
    local_f0 = (undefined **)0x290d6e;
    _auStack_e8 = CONCAT44(stack0xffffffffffffff1c,0xe);
    uVar2 = FUN_0122bc3c((long *)(lVar3 + 0x10),&local_f0,0xffffffff);
    if (((int)uVar2 < 0) ||
       (lVar4 = *(long *)(*(long *)(lVar3 + 0x10) + (ulong)uVar2 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    ppuVar9 = *(undefined ***)(lVar4 + 8);
    lVar4 = lVar14 + 0x628;
    local_f0 = (undefined **)&DAT_002bc31a;
    if (ppuVar9 != (undefined **)0x0) {
      local_f0 = ppuVar9;
    }
    iStack_58 = *(int *)((long)ppuVar9 + -4);
    local_110 = (undefined1 *)0x0;
    unique0x100002d7 = uStack_54;
    local_60 = local_f0;
    auStack_e8._0_4_ = iStack_58;
    uVar5 = FUN_01051e1c(&local_110,0xffffffff80000000,0x7fffffff,&local_f0,&local_60);
    if (((uVar5 & 1) == 0) || (iStack_58 != 0)) {
      uVar15 = 0;
      cVar1 = *(char *)(lVar14 + 0x584);
    }
    else {
      uVar15 = SUB84(local_110,0);
      cVar1 = *(char *)(lVar14 + 0x584);
    }
    if (cVar1 == '\0') {
      if (*(long *)(param_1 + 0x10) == 0) {
        plVar7 = operator_new(0x238);
        local_f0 = (undefined **)&DAT_002bc31a;
        if (*(undefined ***)(lVar14 + 0x58) != (undefined **)0x0) {
          local_f0 = *(undefined ***)(lVar14 + 0x58);
        }
        _auStack_e8 = CONCAT44(stack0xffffffffffffff1c,*(undefined4 *)(lVar14 + 0x60));
                    /* try { // try from 00aaf5d8 to 00aaf5e3 has its CatchHandler @ 00aaf6bc */
        FUN_00b5d074(plVar7,*(undefined8 *)(DAT_014693a0 + 0x118),lVar4,&local_f0);
        plVar8 = *(long **)(param_1 + 0x10);
        *(long **)(param_1 + 0x10) = plVar7;
        *plVar7 = (long)&PTR_FUN_013da9b0;
        if ((plVar8 != plVar7) && (plVar8 != (long *)0x0)) {
          (**(code **)(*plVar8 + 8))();
        }
      }
      else {
        local_178 = *(undefined4 *)(lVar14 + 0x60);
        local_180 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar14 + 0x58) != (undefined4 *)0x0) {
          local_180 = *(undefined4 **)(lVar14 + 0x58);
        }
        FUN_00b5d774(*(long *)(param_1 + 0x10),lVar4,&local_180);
      }
      *(undefined4 *)(*(long *)(param_1 + 0x10) + 200) = uVar15;
      local_190 = 0;
      uStack_18c = 0;
      local_1b0 = &PTR_LAB_013d6260;
      local_c8 = &local_f0;
      local_1a0 = &LAB_00aafbb0;
      uStack_198 = 0;
      local_d0 = (ulong)local_d0._7_1_ << 0x38;
      local_f0 = &PTR_LAB_013d6260;
      local_e0 = &LAB_00aafbb0;
      local_d8 = 0;
                    /* try { // try from 00aaf668 to 00aaf67b has its CatchHandler @ 00aaf728 */
      lStack_1a8 = param_1;
      local_188 = (long *)&local_1b0;
      _auStack_e8 = param_1;
      uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x18))
                        (*(long **)(param_1 + 0x10),&local_f0,0,0,0);
      if (local_c8 != (undefined ***)0x0) {
                    /* try { // try from 00aaf690 to 00aaf697 has its CatchHandler @ 00aaf6cc */
        (*(code *)(*local_c8)[3])(local_c8,&local_f0);
      }
      if (local_188 != (long *)0x0) {
                    /* try { // try from 00aaf6a8 to 00aaf6af has its CatchHandler @ 00aaf6c8 */
        (**(code **)(*local_188 + 0x18))(local_188,&local_1b0);
      }
    }
    else {
      lVar13 = *(long *)(param_1 + 0x18);
      if (lVar13 == 0) {
        pvVar6 = operator_new(0x158);
                    /* try { // try from 00aaf2c0 to 00aaf2c7 has its CatchHandler @ 00aaf714 */
        FUN_00ab0a38(pvVar6,*(undefined8 *)(DAT_014693a0 + 0x118),lVar4,lVar14 + 0x588,
                     lVar14 + 0x598);
        pvVar12 = *(void **)(param_1 + 0x18);
        *(void **)(param_1 + 0x18) = pvVar6;
        if ((pvVar12 != pvVar6) && (pvVar12 != (void *)0x0)) {
          FUN_00ab0164(pvVar12);
          operator_delete(pvVar12);
        }
      }
      else {
        FUN_0121cbc8(lVar13 + 8,lVar4,0,0x7fffffff);
        FUN_0121cbc8(lVar13 + 0x18,lVar14 + 0x638,0,0x7fffffff);
        FUN_0121cbc8(lVar13 + 0x28,lVar14 + 0x648,0,0x7fffffff);
        FUN_0121cbc8(lVar13 + 0x38,lVar14 + 0x658,0,0x7fffffff);
        FUN_0121cbc8(lVar13 + 0x48,lVar14 + 0x668,0,0x7fffffff);
        FUN_0121cbc8(lVar13 + 0x58,lVar14 + 0x678,0,0x7fffffff);
        FUN_0121cbc8(lVar13 + 0x68,lVar14 + 0x688,0,0x7fffffff);
        uVar10 = *(undefined8 *)(lVar14 + 0x69d);
        *(undefined8 *)(lVar13 + 0x78) = *(undefined8 *)(lVar14 + 0x698);
        *(undefined8 *)(lVar13 + 0x7d) = uVar10;
      }
      *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x120) = uVar15;
      local_148 = &local_170;
      local_150 = 0;
      uStack_14c = 0;
      local_170 = &PTR_LAB_013d6220;
      local_160 = FUN_00aaf958;
      uStack_158 = 0;
                    /* try { // try from 00aaf320 to 00aaf32f has its CatchHandler @ 00aaf748 */
      lStack_168 = param_1;
      uVar2 = FUN_00ab0bd4(*(undefined8 *)(param_1 + 0x18),&local_170,lVar3,0);
      if (local_148 != (undefined ***)0x0) {
                    /* try { // try from 00aaf344 to 00aaf34b has its CatchHandler @ 00aaf744 */
        (*(code *)(*local_148)[3])(local_148,&local_170);
      }
    }
  }
  return uVar2 & 1;
}

