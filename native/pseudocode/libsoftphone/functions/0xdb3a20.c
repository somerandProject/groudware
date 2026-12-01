// rea decompile_all
// name: FUN_00db3a20
// address: 0xdb3a20
// body: available
// range: 0xdb3a20-0xdb4043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00db3a20(long param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  bool bVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined2 uStack_102;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  undefined2 local_fa;
  undefined4 uStack_f8;
  undefined2 uStack_f4;
  undefined2 uStack_f2;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined2 local_c0;
  undefined1 local_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined2 uStack_94;
  undefined2 uStack_92;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined1 local_74;
  
  uStack_118 = &uStack_10c;
  local_e0 = (undefined1 *)((long)&uStack_d8 + 4);
  local_120 = 0;
  local_f0 = (long)&uStack_e8 + 4;
  uStack_108 = 0;
  local_110 = 0;
  uStack_10c = 0;
  uStack_f4 = 0;
  uStack_f2 = 0;
  uStack_e8 = 0;
  local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
  *param_2 = 0;
  uStack_c8 = 0;
  local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
  uStack_fc = 0;
  local_fa = 0;
  uStack_f8 = 0;
  uStack_104 = 0;
  uStack_102 = 0;
  uStack_100 = 0;
  uStack_d8 = 0;
  uStack_a8 = 0;
  local_88 = (undefined1 *)((long)&uStack_80 + 4);
  local_c0 = 0;
  local_b8 = 0;
  local_a0 = 0;
  uStack_94 = 0;
  uStack_92 = 0;
  uStack_90 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_8c = 0;
  uStack_80 = 0;
  local_78 = 0;
  local_74 = 0;
  FUN_0121cd54(param_2 + 2,(ulong)&local_120 | 8,0,0x7fffffff);
  *(ulong *)(param_2 + 8) = CONCAT26(local_fa,CONCAT24(uStack_fc,uStack_100));
  *(ulong *)(param_2 + 6) = CONCAT26(uStack_102,CONCAT24(uStack_104,uStack_108));
  *(ulong *)((long)param_2 + 0x26) = CONCAT26(uStack_f4,CONCAT42(uStack_f8,local_fa));
  FUN_0121cd54(param_2 + 0xc,&local_f0,0,0x7fffffff);
  FUN_0121cd54(param_2 + 0x10,&local_e0,0,0x7fffffff);
  FUN_0121cd54(param_2 + 0x14,&local_d0,0,0x7fffffff);
  *(undefined2 *)(param_2 + 0x18) = local_c0;
  *(undefined1 *)(param_2 + 0x1a) = local_b8;
  FUN_0121cd54(param_2 + 0x1c,&local_b0,0,0x7fffffff);
  *(ulong *)(param_2 + 0x22) = CONCAT26(uStack_92,CONCAT24(uStack_94,uStack_98));
  *(ulong *)(param_2 + 0x20) = CONCAT44(uStack_9c,local_a0);
  *(ulong *)((long)param_2 + 0x8e) = CONCAT26(uStack_8c,CONCAT42(uStack_90,uStack_92));
  FUN_0121cd54(param_2 + 0x26,&local_88,0,0x7fffffff);
  param_2[0x2a] = local_78;
  *(undefined1 *)(param_2 + 0x2b) = local_74;
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4((ulong)&local_120 | 8);
  lVar7 = *(long *)(param_1 + 0x88);
  if ((lVar7 != 0) && (*(short *)(lVar7 + 0x2c) == *(short *)(param_1 + 500))) {
    if ((*(int *)(param_1 + 0x1e0) != 0) && (*(int *)(param_1 + 0x1e0) == *(int *)(lVar7 + 0x18))) {
      bVar4 = true;
      goto LAB_00db3c94;
    }
    if ((((*(short *)(param_1 + 0x1e4) != 0) || (*(short *)(param_1 + 0x1e6) != 0)) ||
        (*(short *)(param_1 + 0x1e8) != 0)) ||
       (((*(short *)(param_1 + 0x1ea) != 0 || (*(short *)(param_1 + 0x1ec) != 0)) ||
        ((*(short *)(param_1 + 0x1ee) != 0 ||
         ((*(short *)(param_1 + 0x1f0) != 0 || (*(short *)(param_1 + 0x1f2) != 0)))))))) {
      bVar4 = false;
      if (*(long *)(param_1 + 0x1e4) == *(long *)(lVar7 + 0x1c)) {
        uVar9 = *(undefined8 *)(param_1 + 0x1ec);
        uVar8 = *(undefined8 *)(lVar7 + 0x24);
        if (((((uint)uVar9 & 0xffff) == ((uint)uVar8 & 0xffff)) &&
            (((uint)((ulong)uVar9 >> 0x10) & 0xffff) == ((uint)((ulong)uVar8 >> 0x10) & 0xffff))) &&
           (((uint)((ulong)uVar9 >> 0x20) & 0xffff) == ((uint)((ulong)uVar8 >> 0x20) & 0xffff))) {
          bVar4 = (short)((ulong)uVar9 >> 0x30) == (short)((ulong)uVar8 >> 0x30);
        }
      }
      goto LAB_00db3c94;
    }
  }
  bVar4 = false;
LAB_00db3c94:
  iVar11 = *(int *)(param_1 + 0x98);
  if (iVar11 != 0) {
    lVar7 = (long)iVar11 * 0x2d8;
    do {
      lVar7 = lVar7 + -0x2d8;
      lVar10 = *(long *)(param_1 + 0x90);
      puVar3 = (undefined4 *)(lVar10 + lVar7);
      puVar1 = puVar3 + 2;
      uVar6 = FUN_009fa6cc(puVar1,param_1 + 0x198);
      if (((uVar6 & 1) != 0) ||
         ((((puVar3[0x36] != 0 || puVar3[0x38] != 0 || (*(short *)(lVar10 + lVar7 + 0xe4) != 0)) ||
           ((((*(short *)(lVar10 + lVar7 + 0xe6) != 0 ||
              ((*(short *)(lVar10 + lVar7 + 0xe8) != 0 || (*(short *)(lVar10 + lVar7 + 0xea) != 0)))
              ) || (*(short *)(lVar10 + lVar7 + 0xec) != 0)) ||
            (((*(short *)(lVar10 + lVar7 + 0xee) != 0 || (*(short *)(lVar10 + lVar7 + 0xf0) != 0))
             || (*(short *)(lVar10 + lVar7 + 0xf2) != 0)))))) &&
          (uVar6 = FUN_009fa6cc(puVar3 + 0x34,param_1 + 0x198), (uVar6 & 1) != 0)))) {
        *param_2 = *puVar3;
        FUN_0121cbc8(param_2 + 2,puVar1,0,0x7fffffff);
        uVar9 = *(undefined8 *)(puVar3 + 6);
        uVar8 = *(undefined8 *)((long)puVar3 + 0x26);
        *(undefined8 *)(param_2 + 8) = *(undefined8 *)(puVar3 + 8);
        *(undefined8 *)(param_2 + 6) = uVar9;
        *(undefined8 *)((long)param_2 + 0x26) = uVar8;
        FUN_0121cbc8(param_2 + 0xc,puVar3 + 0xc,0,0x7fffffff);
        FUN_0121cbc8(param_2 + 0x10,puVar3 + 0x10,0,0x7fffffff);
        FUN_0121cbc8(param_2 + 0x14,puVar3 + 0x14,0,0x7fffffff);
        if ((((puVar3[0x36] == 0 && puVar3[0x38] == 0) && (*(short *)(lVar10 + lVar7 + 0xe4) == 0))
            && ((*(short *)(lVar10 + lVar7 + 0xe6) == 0 &&
                ((*(short *)(lVar10 + lVar7 + 0xe8) == 0 && (*(short *)(lVar10 + lVar7 + 0xea) == 0)
                 ))))) &&
           ((*(short *)(lVar10 + lVar7 + 0xec) == 0 &&
            (((*(short *)(lVar10 + lVar7 + 0xee) == 0 && (*(short *)(lVar10 + lVar7 + 0xf0) == 0))
             && (*(short *)(lVar10 + lVar7 + 0xf2) == 0)))))) {
          bVar5 = 0;
        }
        else {
          bVar5 = FUN_009fa6cc(puVar3 + 0x34,puVar1);
          bVar5 = bVar5 ^ 1;
        }
        *(byte *)(param_2 + 0x18) = bVar5 & 1;
        bVar5 = FUN_00daf250(puVar3);
        *(bool *)(param_2 + 0x1a) = bVar4;
        *(byte *)((long)param_2 + 0x61) = bVar5 & 1;
        if (!bVar4) {
          return param_2;
        }
        local_120 = (long)&uStack_118 + 4;
        lVar12 = *(long *)(param_1 + 0x88);
        lVar2 = (long)&local_f0 + 4;
        local_110 = 0;
        uStack_fc = 0;
        uStack_104 = 0;
        uStack_102 = 0;
        uStack_100 = 0;
        uStack_10c = 0;
        uStack_108 = 0;
        uStack_118 = (undefined4 *)0x0;
        uStack_f8 = (undefined4)lVar2;
        uStack_f4 = (undefined2)((ulong)lVar2 >> 0x20);
        uStack_f2 = (undefined2)((ulong)lVar2 >> 0x30);
        local_f0 = 0;
        if (lVar12 != 0) {
                    /* try { // try from 00db3f14 to 00db3f4b has its CatchHandler @ 00db4044 */
          FUN_0121cbc8(&local_120,lVar12 + 8,0,0x7fffffff);
          uVar8 = *(undefined8 *)(lVar12 + 0x20);
          uStack_100 = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x10);
          uStack_fc = (undefined2)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x30);
          uStack_108 = (undefined4)uVar8;
          uStack_104 = (undefined2)((ulong)uVar8 >> 0x20);
          uStack_102 = (undefined2)((ulong)uVar8 >> 0x30);
          local_110 = (undefined4)*(undefined8 *)(lVar12 + 0x18);
          uStack_10c = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x18) >> 0x20);
          FUN_0121cbc8(&uStack_f8,lVar12 + 0x30,0,0x7fffffff);
        }
        if (*(int *)(lVar10 + lVar7 + 0x18) == 0) {
          local_110 = 0;
        }
        else {
          uStack_104 = 0;
          uStack_102 = 0;
          uStack_100 = 0;
          uStack_10c = 0;
          uStack_108 = 0;
        }
        FUN_0121cd54(param_2 + 0x1c,&local_120,0,0x7fffffff);
        *(ulong *)(param_2 + 0x22) = CONCAT26(uStack_102,CONCAT24(uStack_104,uStack_108));
        *(ulong *)(param_2 + 0x20) = CONCAT44(uStack_10c,local_110);
        *(ulong *)((long)param_2 + 0x8e) = CONCAT26(uStack_fc,CONCAT42(uStack_100,uStack_102));
        FUN_0121cd54(param_2 + 0x26,&uStack_f8,0,0x7fffffff);
        FUN_0121c4d4(&uStack_f8);
        FUN_0121c4d4(&local_120);
        return param_2;
      }
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  return param_2;
}

