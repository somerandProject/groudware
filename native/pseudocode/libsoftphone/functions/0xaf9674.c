// rea decompile_all
// name: FUN_00af9674
// address: 0xaf9674
// body: available
// range: 0xaf9674-0xaf9b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00af9674(long *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  void *__s;
  size_t __n;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long local_180;
  undefined8 local_178;
  uint uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined2 uStack_164;
  undefined2 uStack_162;
  undefined4 uStack_160;
  ushort uStack_15c;
  undefined2 uStack_15a;
  undefined1 *local_158;
  undefined8 uStack_150;
  undefined1 *local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined2 uStack_12c;
  undefined2 uStack_12a;
  undefined4 uStack_128;
  undefined2 uStack_124;
  undefined2 uStack_122;
  undefined1 *puStack_120;
  undefined8 local_118;
  undefined1 *puStack_110;
  undefined8 local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined2 uStack_f4;
  undefined2 uStack_f2;
  undefined4 uStack_f0;
  undefined2 uStack_ec;
  undefined2 uStack_ea;
  undefined1 *local_e8;
  undefined8 uStack_e0;
  void *local_d8;
  undefined4 local_d0;
  int local_cc;
  ushort *local_c8;
  undefined4 local_c0;
  int local_bc;
  undefined1 local_b8 [8];
  undefined8 *local_b0;
  long local_a8;
  ulong local_a0;
  void *local_98;
  undefined4 local_90;
  int local_8c;
  void *local_88;
  int local_80;
  int local_7c;
  void *local_78;
  undefined8 local_70;
  
  FUN_00af9bdc(&local_88,1);
                    /* try { // try from 00af96a8 to 00af96b3 has its CatchHandler @ 00af9bb0 */
  FUN_00afb500(&local_98,&local_88);
  local_b8[0] = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_b0 = (undefined8 *)0x0;
                    /* try { // try from 00af96c0 to 00af96cb has its CatchHandler @ 00af9bac */
  FUN_00afb500(&local_c8,&local_88);
  local_180 = (long)local_88 + 8;
  local_178 = CONCAT44(local_178._4_4_,local_80 + -8);
                    /* try { // try from 00af96e4 to 00af96ef has its CatchHandler @ 00af9b9c */
  FUN_0091fc80(&local_d8,&local_180);
                    /* try { // try from 00af96f8 to 00af970f has its CatchHandler @ 00af9b8c */
  uVar5 = (**(code **)(*param_1 + 0x18))(param_1,&local_c8,&local_d8,0,local_b8);
  local_d0 = 0;
  if (local_cc != 0) {
    memset(local_d8,0,(long)local_cc);
  }
  if (local_d8 != (void *)0x0) {
    operator_delete__(local_d8);
  }
  local_c0 = 0;
  if (local_bc != 0) {
    memset(local_c8,0,(long)local_bc);
  }
  if (local_c8 != (ushort *)0x0) {
    operator_delete__(local_c8);
  }
  if ((uVar5 & 1) != 0) {
    local_148 = (undefined1 *)((long)&uStack_140 + 4);
    uStack_140 = 0;
    uStack_ec = 0;
    uStack_ea = 0;
    puStack_120 = (undefined1 *)((long)&local_118 + 4);
    uStack_15c = 0;
    uStack_15a = 0;
    uStack_170 = 0;
    local_178 = 0;
    uStack_124 = 0;
    uStack_122 = 0;
    local_138 = 0;
    uStack_100 = 0;
    local_108 = 0;
    uStack_150 = 0;
    puStack_110 = (undefined1 *)((long)&local_108 + 4);
    local_118 = 0;
    local_e8 = (undefined1 *)((long)&uStack_e0 + 4);
    uStack_164 = 0;
    uStack_162 = 0;
    uStack_160 = 0;
    uStack_16c = 0;
    local_168 = 0;
    uStack_f4 = 0;
    uStack_f2 = 0;
    uStack_f0 = 0;
    uStack_fc = 0;
    local_f8 = 0;
    uStack_e0 = 0;
    local_180 = (long)&local_178 + 4;
    local_158 = (undefined1 *)((long)&uStack_150 + 4);
    uStack_134 = uStack_16c;
    uStack_130 = local_168;
    uStack_12c = uStack_164;
    uStack_12a = uStack_162;
    uStack_128 = uStack_160;
    FUN_0121cd54(param_2,&local_180,0,0x7fffffff);
    *(ulong *)(param_2 + 0x18) = CONCAT26(uStack_162,CONCAT24(uStack_164,local_168));
    *(ulong *)(param_2 + 0x10) = CONCAT44(uStack_16c,uStack_170);
    *(ulong *)(param_2 + 0x1e) = CONCAT26(uStack_15c,CONCAT42(uStack_160,uStack_162));
    FUN_0121cd54(param_2 + 0x28,&local_158,0,0x7fffffff);
    lVar1 = param_2 + 0x38;
    FUN_0121cd54(lVar1,&local_148,0,0x7fffffff);
    *(ulong *)(param_2 + 0x50) = CONCAT26(uStack_12a,CONCAT24(uStack_12c,uStack_130));
    *(ulong *)(param_2 + 0x48) = CONCAT44(uStack_134,local_138);
    *(ulong *)(param_2 + 0x56) = CONCAT26(uStack_124,CONCAT42(uStack_128,uStack_12a));
    FUN_0121cd54(param_2 + 0x60,&puStack_120,0,0x7fffffff);
    FUN_0121cd54(param_2 + 0x70,&puStack_110,0,0x7fffffff);
    *(ulong *)(param_2 + 0x88) = CONCAT26(uStack_f2,CONCAT24(uStack_f4,local_f8));
    *(ulong *)(param_2 + 0x80) = CONCAT44(uStack_fc,uStack_100);
    *(ulong *)(param_2 + 0x8e) = CONCAT26(uStack_ec,CONCAT42(uStack_f0,uStack_f2));
    FUN_0121cd54(param_2 + 0x98,&local_e8,0,0x7fffffff);
    FUN_0121c4d4(&local_e8);
    FUN_0121c4d4(&puStack_110);
    FUN_0121c4d4(&puStack_120);
    FUN_0121c4d4(&local_148);
    FUN_0121c4d4(&local_158);
    FUN_0121c4d4(&local_180);
    uVar5 = local_a0 & 0xffffffff;
    if (0 < (int)local_a0) {
      lVar9 = 0;
      uVar7 = 0;
      do {
        uVar6 = (uint)*(ushort *)**(undefined8 **)(local_a8 + lVar9 * 8);
        uVar6 = ((uVar6 & 0xff00) << 8 | uVar6 << 0x18) >> 0x10;
        lVar8 = param_2;
        uVar4 = 1;
        switch(uVar6) {
        case 1:
        case 0x20:
          break;
        case 2:
        case 3:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
          goto switchD_00af9954_caseD_2;
        case 4:
          lVar8 = param_2 + 0x70;
          uVar4 = uVar7;
          break;
        case 5:
          lVar8 = lVar1;
          uVar4 = uVar7;
          break;
        default:
          lVar8 = lVar1;
          uVar4 = uVar7;
          if (uVar6 == 0x802c) break;
          goto switchD_00af9954_caseD_2;
        }
                    /* try { // try from 00af9984 to 00af998b has its CatchHandler @ 00af9bb8 */
        uVar7 = uVar4;
        FUN_008f20c8(&local_c8);
        uVar6 = ((*local_c8 & 0xff00) << 8 | (uint)*local_c8 << 0x18) >> 0x10;
        if ((uVar6 < 0x21) && ((1L << ((ulong)uVar6 & 0x3f) & 0x100440000U) != 0)) {
          uVar2 = (*(uint *)(local_c8 + 4) & 0xff00ff00) >> 8 |
                  (*(uint *)(local_c8 + 4) & 0xff00ff) << 8;
          uStack_170 = (uVar2 >> 0x10 | uVar2 << 0x10) ^ 0x2112a442;
          if (0x20 < uVar6) goto LAB_00af9a00;
LAB_00af99e0:
          if ((1L << ((ulong)uVar6 & 0x3f) & 0x100440000U) == 0) goto LAB_00af9a00;
          uStack_15c = (local_c8[3] >> 8 | local_c8[3] << 8) ^ 0x2112;
        }
        else {
          uVar2 = (*(uint *)(local_c8 + 4) & 0xff00ff00) >> 8 |
                  (*(uint *)(local_c8 + 4) & 0xff00ff) << 8;
          uStack_170 = uVar2 >> 0x10 | uVar2 << 0x10;
          if (uVar6 < 0x21) goto LAB_00af99e0;
LAB_00af9a00:
          uStack_15c = local_c8[3] >> 8 | local_c8[3] << 8;
        }
        uStack_164 = 0;
        uStack_162 = 0;
        uStack_160 = 0;
        uStack_16c = 0;
        local_168 = 0;
        local_178 = 0;
        uStack_150 = 0;
        local_180 = (long)&local_178 + 4;
        local_158 = (undefined1 *)((long)&uStack_150 + 4);
        FUN_0121cd54(lVar8,&local_180,0,0x7fffffff);
        *(ulong *)(lVar8 + 0x18) = CONCAT26(uStack_162,CONCAT24(uStack_164,local_168));
        *(ulong *)(lVar8 + 0x10) = CONCAT44(uStack_16c,uStack_170);
        *(ulong *)(lVar8 + 0x1e) = CONCAT26(uStack_15c,CONCAT42(uStack_160,uStack_162));
        FUN_0121cd54(lVar8 + 0x28,&local_158,0,0x7fffffff);
        FUN_0121c4d4(&local_158);
        FUN_0121c4d4(&local_180);
        local_c0 = 0;
        if (local_bc != 0) {
          memset(local_c8,0,(long)local_bc);
        }
        if (local_c8 != (ushort *)0x0) {
          operator_delete__(local_c8);
        }
        uVar5 = local_a0 & 0xffffffff;
switchD_00af9954_caseD_2:
        lVar9 = lVar9 + 1;
      } while (lVar9 < (int)uVar5);
      goto LAB_00af9aa8;
    }
  }
  uVar7 = 0;
LAB_00af9aa8:
  FUN_00af9f20(&local_a8);
  puVar3 = local_b0;
  if (local_b0 != (undefined8 *)0x0) {
    *(undefined4 *)(local_b0 + 1) = 0;
    __s = (void *)*local_b0;
    if (*(int *)((long)local_b0 + 0xc) != 0) {
      memset(__s,0,(long)*(int *)((long)local_b0 + 0xc));
      __s = (void *)*puVar3;
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    operator_delete(puVar3);
  }
  local_90 = 0;
  if (local_8c != 0) {
    memset(local_98,0,(long)local_8c);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  uVar6 = local_70._4_4_;
  __n = (size_t)(int)local_70._4_4_;
  local_70 = (ulong)local_70._4_4_ << 0x20;
  if (uVar6 != 0) {
    memset(local_78,0,__n);
  }
  if (local_78 != (void *)0x0) {
    operator_delete__(local_78);
  }
  local_80 = 0;
  local_78 = (void *)0xffffffffffffffff;
  local_70 = 0x3fffffff7fffffff;
  if (local_7c != 0) {
    memset(local_88,0,(long)local_7c);
  }
  if (local_88 != (void *)0x0) {
    operator_delete__(local_88);
  }
  return uVar7;
}

