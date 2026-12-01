// rea decompile_all
// name: FUN_00dfec74
// address: 0xdfec74
// body: available
// range: 0xdfec74-0xdff15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dfec74(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int local_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined2 uStack_b0;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined2 local_a8;
  undefined6 uStack_a6;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  int iStack_48;
  undefined4 uStack_44;
  long local_28;
  
  uVar5 = *(uint *)(param_1 + 0x494);
  iVar11 = *(int *)(param_1 + 0x490);
  uVar6 = (iVar11 - uVar5) + 0x80;
  iVar8 = (int)uVar5 % 0x80;
  uVar12 = 0x80 - iVar8;
  uVar7 = uVar12;
  if ((int)uVar6 <= (int)uVar12) {
    uVar7 = uVar6;
  }
  if (uVar7 != 0) {
    memset((void *)(param_1 + (long)iVar8 * 8 + 0x498),0,
           -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3);
    uVar5 = *(uint *)(param_1 + 0x494);
    iVar11 = *(int *)(param_1 + 0x490);
    uVar6 = (iVar11 - uVar5) + 0x80;
    iVar8 = (int)uVar5 % 0x80;
    uVar12 = 0x80 - iVar8;
  }
  if ((int)uVar6 <= (int)uVar12) {
    uVar12 = uVar6;
  }
  uVar6 = uVar5;
  if ((uVar12 == 0) && (*(int *)(param_1 + 0x490) = iVar11 + 1, iVar11 + 1 == 0x80)) {
    uVar6 = uVar5 - 0x80;
    *(undefined4 *)(param_1 + 0x490) = 0;
    uVar7 = uVar5 - 1;
    if (-1 < (int)uVar6) {
      uVar7 = uVar6;
    }
    iVar8 = uVar6 - (uVar7 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x498) = "constructorBody";
  *(uint *)(param_1 + 0x494) = uVar6 + 1;
  uVar2 = FUN_00e20414(*(undefined8 *)(param_1 + 8),300);
  lVar13 = *(long *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xb8) = uVar2;
  uVar6 = *(uint *)(lVar13 + 0x914);
  iVar11 = (*(int *)(lVar13 + 0x910) - uVar6) + 0x80;
  iVar9 = (int)uVar6 % 0x80;
  iVar8 = 0x80 - iVar9;
  if (iVar11 <= 0x80 - iVar9) {
    iVar8 = iVar11;
  }
  uVar7 = uVar6;
  if ((iVar8 == 0) &&
     (iVar11 = *(int *)(lVar13 + 0x910) + 1, *(int *)(lVar13 + 0x910) = iVar11, iVar11 == 0x80)) {
    uVar7 = uVar6 - 0x80;
    *(undefined4 *)(lVar13 + 0x910) = 0;
    uVar6 = uVar6 - 1;
    if (-1 < (int)uVar7) {
      uVar6 = uVar7;
    }
    iVar9 = uVar7 - (uVar6 & 0xffffff80);
  }
  *(char **)(lVar13 + (long)iVar9 * 8 + 0x918) = "settings";
  *(uint *)(lVar13 + 0x914) = uVar7 + 1;
  FUN_0121cbc8(param_1 + 0xd0,lVar13 + 0x1f8,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xe0,lVar13 + 0x208,0,0x7fffffff);
  puVar1 = (undefined8 *)(param_1 + 0xf0);
  FUN_0121cbc8(puVar1,lVar13 + 0x218,0,0x7fffffff);
  FUN_0122c3d4(&local_c0,lVar13 + 0x228);
  uVar14 = *(undefined8 *)(param_1 + 0x108);
  uVar18 = *(undefined8 *)(param_1 + 0x100);
  uVar10 = *(undefined8 *)(param_1 + 0x110);
  *(ulong *)(param_1 + 0x108) = CONCAT44(uStack_b4,iStack_b8);
  *(ulong *)(param_1 + 0x100) = CONCAT44(uStack_bc,local_c0);
  iStack_b8 = (int)uVar14;
  uStack_b4 = (undefined4)((ulong)uVar14 >> 0x20);
  local_c0 = (int)uVar18;
  uStack_bc = (undefined4)((ulong)uVar18 >> 0x20);
  uVar18 = *(undefined8 *)(param_1 + 0x118);
  *(ulong *)(param_1 + 0x110) = CONCAT44(uStack_ac,CONCAT22(uStack_ae,uStack_b0));
  uStack_b0 = (undefined2)uVar10;
  uStack_ae = (undefined2)((ulong)uVar10 >> 0x10);
  uStack_ac = (undefined4)((ulong)uVar10 >> 0x20);
  *(ulong *)(param_1 + 0x118) = CONCAT62(uStack_a6,local_a8);
  uVar10 = *(undefined8 *)(param_1 + 0x120);
  local_a8 = (undefined2)uVar18;
  uStack_a6 = (undefined6)((ulong)uVar18 >> 0x10);
  uVar18 = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x120) = local_a0;
  *(undefined8 *)(param_1 + 0x128) = local_98;
  local_a0 = uVar10;
  local_98 = uVar18;
  FUN_0122c6f4(&local_c0);
  local_58 = *(undefined4 *)(param_1 + 0xd8);
  local_60 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xd0) != (undefined4 *)0x0) {
    local_60 = *(undefined4 **)(param_1 + 0xd0);
  }
  uVar3 = FUN_00e150ec(*(undefined8 *)(param_1 + 8),&local_60);
  if ((uVar3 & 1) == 0) {
    FUN_00e14e5c(&local_c0,*(undefined8 *)(param_1 + 8));
    FUN_0121cd54(param_1 + 0xd0,&local_c0,0,0x7fffffff);
    FUN_0121c4d4(&local_c0);
    iVar11 = *(int *)(param_1 + 0xe8);
  }
  else {
    iVar11 = *(int *)(param_1 + 0xe8);
  }
  if (iVar11 == 0) {
    FUN_00e14b14(&local_c0,*(undefined8 *)(param_1 + 8));
    FUN_0121cd54(param_1 + 0xe0,&local_c0,0,0x7fffffff);
    FUN_0121c4d4(&local_c0);
    iVar8 = *(int *)(param_1 + 0xf8);
    iVar11 = iStack_b8;
    uVar2 = uStack_b4;
    uStack_b4 = uStack_44;
  }
  else {
    iVar8 = *(int *)(param_1 + 0xf8);
    iVar11 = iStack_b8;
    uVar2 = uStack_b4;
    uStack_b4 = uStack_44;
  }
  iStack_b8 = iVar8;
  if (iStack_b8 != 0) {
    local_50 = &DAT_002bc31a;
    if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
      local_50 = (undefined4 *)*puVar1;
    }
    local_28 = 0;
    local_c0 = (int)local_50;
    uStack_bc = (undefined4)((ulong)local_50 >> 0x20);
    iStack_48 = iStack_b8;
    uVar3 = FUN_01051de8(&local_28,0,0xffffffffffffffff,&local_c0,&local_50);
    if ((((uVar3 & 1) == 0) || (iStack_48 != 0)) || (local_28 == 0)) {
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_bc = 0;
      iStack_b8 = 0;
      uStack_ae = 0;
      uStack_ac = 0;
      local_a8 = 0;
      local_c0 = 1;
                    /* try { // try from 00dfefa4 to 00dfefab has its CatchHandler @ 00dff160 */
      FUN_0104fb8c(&local_c0,*(undefined8 *)(param_1 + 0x148));
      iStack_48 = local_c0 + -1;
      local_50 = (undefined4 *)((ulong)&local_c0 | 4);
      FUN_0121cc9c(puVar1,&local_50);
      iVar11 = iStack_b8;
      uVar2 = uStack_b4;
    }
    else {
      *(long *)(param_1 + 0x148) = local_28;
      iVar11 = iStack_b8;
      uVar2 = uStack_b4;
    }
  }
  uStack_b4 = uVar2;
  iStack_b8 = iVar11;
  uVar3 = FUN_00e02d24(param_1);
  if ((uVar3 & 1) == 0) {
    FUN_00e08da0(&local_c0);
    uVar17 = *(undefined8 *)(param_1 + 0x108);
    uVar14 = *(undefined8 *)(param_1 + 0x100);
    uVar10 = *(undefined8 *)(param_1 + 0x110);
    *(undefined8 *)(param_1 + 0x108) = uStack_88;
    *(undefined8 *)(param_1 + 0x100) = local_90;
    uVar15 = *(undefined8 *)(param_1 + 0x118);
    *(undefined8 *)(param_1 + 0x110) = local_80;
    uVar18 = *(undefined8 *)(param_1 + 0x120);
    *(undefined8 *)(param_1 + 0x118) = local_78;
    uVar16 = *(undefined8 *)(param_1 + 0x128);
    *(undefined8 *)(param_1 + 0x120) = local_70;
    *(undefined8 *)(param_1 + 0x128) = local_68;
    local_90 = uVar14;
    uStack_88 = uVar17;
    local_80 = uVar10;
    local_78 = uVar15;
    local_70 = uVar18;
    local_68 = uVar16;
    FUN_0122c6f4(&local_90);
    FUN_0121c4d4(&local_a0);
    FUN_0121c4d4(&uStack_b0);
    FUN_0121c4d4(&local_c0);
  }
  plVar4 = *(long **)(param_1 + 0x1a0);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 0x178);
  }
  plVar4 = *(long **)(param_1 + 0x200);
  *(long *)(param_1 + 0x1a0) = param_1 + 0x178;
  *(undefined ***)(param_1 + 0x178) = &PTR_LAB_013e8048;
  *(long *)(param_1 + 0x180) = param_1;
  *(code **)(param_1 + 0x188) = FUN_00e02e64;
  *(undefined8 *)(param_1 + 400) = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 0x1d8);
  }
  plVar4 = *(long **)(param_1 + 0x230);
  *(long *)(param_1 + 0x200) = param_1 + 0x1d8;
  *(undefined ***)(param_1 + 0x1d8) = &PTR_LAB_013e8088;
  *(long *)(param_1 + 0x1e0) = param_1;
  *(undefined1 **)(param_1 + 0x1e8) = &LAB_00e03348;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 0x208);
  }
  plVar4 = *(long **)(param_1 + 0x288);
  *(long *)(param_1 + 0x210) = param_1;
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined ***)(param_1 + 0x208) = &PTR_LAB_013e80c8;
  *(long *)(param_1 + 0x230) = param_1 + 0x208;
  *(undefined1 **)(param_1 + 0x218) = &LAB_00e03d1c;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 0x260);
  }
  *(undefined ***)(param_1 + 0x260) = &PTR_LAB_013e8048;
  *(long *)(param_1 + 0x268) = param_1;
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(long *)(param_1 + 0x288) = param_1 + 0x260;
  *(code **)(param_1 + 0x270) = FUN_00e04498;
  return;
}

