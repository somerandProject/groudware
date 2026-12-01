// rea decompile_all
// name: FUN_002bae98
// address: 0x2bae98
// body: available
// range: 0x2bae98-0x2bb173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bae98(long param_1,uint *param_2,undefined8 param_3,int *param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,int *param_8,undefined8 param_9,
                 uint *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  uint *puVar12;
  int *piVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  uint *puVar18;
  undefined8 uVar19;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  long local_c0;
  ulong uStack_b8;
  undefined1 local_b0;
  long local_a8;
  ulong uStack_a0;
  undefined1 local_98;
  undefined4 local_90;
  uint uStack_8c;
  uint local_88;
  undefined4 uStack_84;
  undefined1 local_80;
  undefined1 local_78 [4];
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined4 local_64;
  
  uVar19 = *(undefined8 *)(param_1 + 0x24);
  piVar13 = *(int **)(param_4 + 2);
  piVar3 = piVar13 + 2;
  piVar4 = piVar13 + 1;
  if (*param_4 < 6) {
    piVar13 = param_4 + 2;
    piVar3 = param_4 + 4;
    piVar4 = param_4 + 3;
  }
  iVar11 = *piVar3;
  iVar6 = *piVar4;
  iVar1 = *piVar13;
  if (((*(int *)(param_1 + 0x20) == 1) && (*(int *)(param_1 + 0x1c) == 1)) &&
     (*(int *)(param_1 + 0x18) == 1)) {
    if ((((iVar11 != 1) || (iVar6 != 1)) ||
        ((*(int *)(param_1 + 0x14) != 1 ||
         ((*(int *)(param_1 + 0x10) != 1 || (*(int *)(param_1 + 0xc) != 1)))))) || (iVar1 != 1)) {
      FUN_002bb8fc(param_1,iVar1,iVar6,iVar11,0,param_2,param_3,param_10,param_11);
      param_3 = param_11;
      param_2 = param_10;
    }
  }
  else {
    FUN_002bb2ec(param_1,iVar1,iVar6,iVar11,0,param_2,param_3,param_10,param_11);
    param_3 = param_11;
    param_2 = param_10;
  }
  local_78[0] = 5;
  uStack_6c = 0x200000001;
  local_74 = 4;
  local_64 = 3;
  FUN_0027b918(local_78,param_4,param_5,param_12,param_13);
  uVar2 = *param_2;
  uVar9 = (ulong)uVar2;
  param_2 = param_2 + 2;
  puVar12 = *(uint **)param_2;
  if ((int)uVar2 < 6) {
    puVar12 = param_2;
  }
  uVar10 = (ulong)(uVar2 - 1);
  if ((int)uVar2 < 1) {
    uVar7 = 1;
  }
  else {
    if (uVar2 == 1) {
      uVar15 = 0;
      uVar7 = 1;
    }
    else {
      uVar16 = 0;
      uVar15 = uVar9 & 0xfffffffe;
      puVar18 = puVar12 + 1;
      iVar11 = 1;
      iVar6 = 1;
      uVar5 = uVar10;
      do {
        if (uVar5 == 0) {
          uVar7 = 1;
          if ((uVar16 | 1) == uVar10) goto LAB_002bb080;
LAB_002bb038:
          uVar8 = *puVar18;
        }
        else {
          uVar7 = puVar18[-1];
          if ((uVar16 | 1) != uVar10) goto LAB_002bb038;
LAB_002bb080:
          uVar8 = 1;
        }
        uVar16 = uVar16 + 2;
        iVar11 = uVar7 * iVar11;
        iVar6 = uVar8 * iVar6;
        puVar18 = puVar18 + 2;
        uVar5 = uVar5 - 2;
      } while (uVar16 != uVar15);
      uVar7 = iVar6 * iVar11;
      if (uVar15 == uVar9) goto LAB_002bb094;
    }
    lVar17 = uVar9 - uVar15;
    puVar12 = puVar12 + uVar15;
    lVar14 = uVar10 - uVar15;
    do {
      if (lVar14 == 0) {
        uVar8 = 1;
      }
      else {
        uVar8 = *puVar12;
      }
      uVar7 = uVar8 * uVar7;
      lVar17 = lVar17 + -1;
      puVar12 = puVar12 + 1;
      lVar14 = lVar14 + -1;
    } while (lVar17 != 0);
  }
LAB_002bb094:
  puVar12 = (uint *)(*(long *)(param_8 + 2) + 0x10);
  if (*param_8 < 6) {
    puVar12 = (uint *)(param_8 + 6);
  }
  puVar18 = *(uint **)param_2;
  if ((int)uVar2 < 6) {
    puVar18 = param_2;
  }
  uStack_8c = *puVar12;
  local_88 = *(uint *)((long)puVar18 +
                      (-(ulong)(uVar2 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2));
  local_80 = 0;
  local_98 = 0;
  local_b0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  local_90 = 1;
  local_c0 = (ulong)uStack_8c << 0x20;
  uStack_b8 = (ulong)uVar7;
  uStack_84 = 0;
  local_a8 = (ulong)local_88 << 0x20;
  uStack_a0 = (ulong)uVar7;
  uStack_d0 = param_7;
  local_c8 = uVar19;
  FUN_00281484(&local_90,param_13,&local_a8,param_3,&local_c0,param_9,&local_e8,param_14);
  return;
}

