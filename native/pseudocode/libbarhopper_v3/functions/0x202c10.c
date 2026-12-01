// rea decompile_all
// name: FUN_00202c10
// address: 0x202c10
// body: available
// range: 0x202c10-0x2030d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00202c10(undefined1 param_1 [16],long param_2,long param_3,long param_4,long param_5,
                 ulong *param_6,long param_7,long *param_8,char *param_9,long param_10)

{
  long lVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 extraout_x8;
  int *piVar11;
  uint *puVar12;
  uint *__ptr;
  undefined8 *puVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  uint *puVar17;
  ulong uVar18;
  uint *puVar19;
  undefined8 uVar20;
  long lVar21;
  long local_170;
  long lStack_168;
  long local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_c0;
  undefined4 local_b8;
  char local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if (((*param_9 != '\0') && ((undefined8 *)*param_8 != (undefined8 *)param_8[1])) &&
     (iVar8 = *(int *)**(undefined8 **)*param_8, bVar7 = *(int *)(param_5 + 0x3c) == iVar8,
     iVar8 < *(int *)(param_5 + 0x3c))) {
    FUN_00205188(*param_6);
    if (!bVar7) {
      uVar20 = FUN_00207d14(param_6);
      *(undefined8 *)(param_9 + 0x20) = uVar20;
      *(long *)(param_9 + 0x28) = param_2;
      *(long *)(param_9 + 0x30) = param_3;
    }
    FUN_00207d54(param_6);
    FUN_00205170(param_9,&local_170);
    FUN_00205088(*param_6);
    *(undefined8 *)(param_9 + 0x38) = extraout_x8;
    puVar3 = (undefined8 *)param_8[1];
    for (puVar13 = (undefined8 *)*param_8; puVar3 != puVar13; puVar13 = puVar13 + 1) {
      piVar11 = *(int **)*puVar13;
      iVar8 = *piVar11;
      if (*(int *)(param_5 + 0x3c) <= iVar8) break;
      if (((char)piVar11[3] != '\0') &&
         (uVar9 = FUN_001fdd5c(param_9 + 0x40,piVar11 + 0xc,piVar11 + 0x12), (uVar9 & 1) != 0)) {
        FUN_002004c0(param_9,iVar8);
      }
    }
  }
  FUN_00200670(param_9,*(undefined4 *)(param_5 + 0x3c));
  bVar6 = 0;
  *(undefined8 *)(param_10 + 0x28) = *(undefined8 *)(param_10 + 0x20);
  __ptr = *(uint **)(param_7 + 0x10);
  for (uVar9 = 0; uVar9 < ((ulong)*__ptr & 0xffffff); uVar9 = uVar9 + 1) {
    puVar17 = __ptr + 2;
    if ((char)__ptr[1] == '\0') {
      puVar17 = *(uint **)(__ptr + 2);
    }
    uVar5 = puVar17[uVar9 * 4];
    plVar15 = *(long **)(*(long *)(param_5 + 8) + (long)(int)uVar5 * 8);
    if (plVar15 != (long *)0x0) {
      puVar19 = puVar17 + uVar9 * 4 + 1;
      uVar4 = *puVar19;
      uStack_78 = 0;
      local_80 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      local_90 = 0;
      uStack_a8 = 0;
      local_b0 = 0;
      local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar5);
      uVar18 = (ulong)(uVar4 >> 1);
      iVar8 = (**(code **)(*plVar15 + 0x20))(plVar15);
      if (iVar8 == 2) {
        local_b4 = uVar5 != *(uint *)(param_9 + 0xe4);
        if ((((bool)local_b4) && (FUN_002004ac(param_9,uVar5,*puVar19 & 1), uVar4 >> 1 != 0)) &&
           ((bool)(bVar6 ^ 1))) {
          uVar20 = FUN_00207cd4(param_6);
          *(undefined8 *)(param_9 + 0x20) = uVar20;
          *(long *)(param_9 + 0x28) = param_2;
          *(long *)(param_9 + 0x30) = param_3;
          FUN_00207d14(param_6);
          FUN_00205170(param_9,&local_170);
          *(ulong *)(param_9 + 0x38) = (*param_6 & *param_6 - 1) + 1;
          bVar6 = 1;
        }
      }
      else {
        local_b4 = '\0';
      }
      lVar14 = 0;
      puVar2 = puVar17 + uVar9 * 4 + 2;
      for (; uVar18 != 0; uVar18 = uVar18 - 1) {
        puVar12 = puVar2;
        if (5 < *puVar19) {
          puVar12 = (uint *)(*(long *)(puVar17 + uVar9 * 4 + 2) + lVar14 * 4);
        }
        local_c0 = (long *)CONCAT44(*puVar12,SUB84(local_c0,0));
        uVar20 = (**(code **)(*plVar15 + 0x18))(&local_170,plVar15);
        uStack_78 = uStack_158;
        local_80 = local_160;
        uStack_68 = uStack_148;
        uStack_70 = uStack_150;
        uStack_88 = lStack_168;
        local_90 = local_170;
        param_2 = local_160;
        param_3 = local_170;
        local_b8 = FUN_002022ec(uVar20,&local_90);
        if ((local_b4 != '\0') &&
           (uVar10 = FUN_001fdd5c(param_9 + 0x40,&local_90,&uStack_78), (uVar10 & 1) != 0)) {
          FUN_002004c0(param_9,(long)(int)uVar5);
        }
        uVar10 = FUN_0020528c(DAT_004aca98,&local_90,&uStack_78,*param_6 >> 0x3d,&local_b0,&local_a0
                             );
        if ((uVar10 & 1) == 0) {
          FUN_00450660(&local_170,"util/geometry/mutable_s2shape_index.cc",0x64d,2);
          FUN_001a99a8(&local_160,"Invariant failure in MutableS2ShapeIndex");
          FUN_00450840(&local_170);
        }
        FUN_002035f0((undefined8 *)(param_10 + 0x20),&local_c0);
        lVar14 = lVar14 + 1;
        puVar2 = puVar2 + 1;
      }
    }
  }
  local_170 = 0;
  lStack_168 = 0;
  local_160 = 0;
  lVar14 = *(long *)(param_10 + 0x20);
  for (lVar16 = *(long *)(param_10 + 0x28) - lVar14; lVar16 != 0; lVar16 = lVar16 + -0x60) {
    local_c0 = (long *)FUN_00203638(param_10);
    *local_c0 = lVar14;
    lVar21 = FUN_0020566c(lVar14 + 0x10,lVar14 + 0x20,param_6 + 2);
    local_c0[1] = lVar21;
    local_c0[2] = param_2;
    local_c0[3] = param_3;
    local_c0[4] = param_4;
    FUN_001ae3dc(&local_170,&local_c0);
    lVar14 = lVar14 + 0x60;
  }
  lVar16 = *param_8;
  lVar21 = param_8[1];
  lVar14 = 0;
  uVar18 = lVar21 - lVar16;
  uVar9 = uVar18;
  if ((long)uVar18 < 0) {
    uVar9 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar9) {
    uVar9 = 1;
  }
  uVar10 = lVar16 - lVar21;
  if (lVar16 - lVar21 <= (long)uVar18) {
    uVar10 = uVar18;
  }
  do {
    if (uVar9 * (uVar10 >> 3) == lVar14) goto LAB_00203070;
    lVar1 = lVar14 * 8;
    lVar14 = lVar14 + 1;
  } while (*(int *)**(undefined8 **)(lVar16 + lVar1) < *(int *)(param_5 + 0x3c));
  FUN_001c6f7c(&local_170,lStack_168,lVar16 + (ulong)((int)lVar14 - 1) * 8);
  lVar16 = *param_8;
  lVar21 = param_8[1];
LAB_00203070:
  lVar14 = param_8[2];
  param_8[1] = lStack_168;
  *param_8 = local_170;
  param_8[2] = local_160;
  local_c0 = (long *)*param_6;
  local_170 = lVar16;
  lStack_168 = lVar21;
  local_160 = lVar14;
  FUN_002036a8(param_5 + 0x20,&local_c0);
  FUN_0022f418(__ptr);
  free(__ptr);
  FUN_001ab3e8(&local_170);
  return;
}

