// rea decompile_all
// name: FUN_002b3200
// address: 0x2b3200
// body: available
// range: 0x2b3200-0x2b359f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b3200(long param_1,undefined8 param_2,undefined8 param_3,uint *param_4,
                 undefined8 param_5,uint *param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,int *param_10,undefined8 param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  uint *puVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98;
  undefined1 local_97;
  undefined4 local_90;
  undefined2 uStack_8c;
  undefined2 local_8a;
  int iStack_88;
  undefined1 uStack_84;
  undefined1 uStack_83;
  undefined4 local_80;
  undefined2 uStack_7c;
  undefined2 uStack_7a;
  int iStack_78;
  byte bStack_74;
  undefined1 uStack_73;
  undefined4 local_70;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  int iStack_68;
  undefined1 uStack_64;
  undefined1 uStack_63;
  
  cVar5 = *(char *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  puVar17 = param_6 + 2;
  puVar1 = (uint *)(*(long *)puVar17 + 4);
  puVar6 = (uint *)(*(long *)puVar17 + 8);
  if ((int)*param_6 < 6) {
    puVar1 = param_6 + 3;
    puVar6 = param_6 + 4;
  }
  if ((*(short *)(param_1 + 0xe) == 1) && (*(short *)(param_1 + 0x10) == 1)) {
    if ((((*(short *)(param_1 + 10) != 1) || (*(short *)(param_1 + 0xc) != 1)) || (*puVar6 != 1)) ||
       (*puVar1 != 1)) {
      FUN_002aeba0();
      goto LAB_002b3398;
    }
    uVar11 = (ulong)*param_4;
    if (5 < (int)*param_4) goto LAB_002b33b0;
LAB_002b32cc:
    uVar8 = param_4[5];
    if (0 < (int)(uint)uVar11) {
      param_4 = param_4 + 2;
      if (1 < (uint)uVar11) goto LAB_002b32e4;
LAB_002b33c0:
      uVar12 = 0;
      iStack_78 = 1;
      goto LAB_002b33e0;
    }
    iStack_78 = 1;
  }
  else {
    local_b8 = CONCAT44(local_b8._4_4_,(uint)(byte)-cVar5);
    FUN_002ad6dc(param_1,param_4,param_5,param_6,param_10,param_13,&local_b8,1);
LAB_002b3398:
    uVar11 = (ulong)*param_12;
    param_5 = param_13;
    param_4 = param_12;
    if ((int)*param_12 < 6) goto LAB_002b32cc;
LAB_002b33b0:
    param_4 = *(uint **)(param_4 + 2);
    uVar8 = param_4[3];
    if ((uint)uVar11 < 2) goto LAB_002b33c0;
LAB_002b32e4:
    uVar13 = 0;
    uVar12 = uVar11 & 0xfffffffe;
    iVar9 = 1;
    iStack_78 = 1;
    do {
      if (uVar13 == 2) {
        uVar15 = 1;
      }
      else {
        uVar15 = param_4[uVar13 + 1];
      }
      puVar1 = param_4 + uVar13;
      uVar13 = uVar13 + 2;
      iStack_78 = uVar15 * iStack_78;
      iVar9 = *puVar1 * iVar9;
    } while (uVar12 != uVar13);
    iStack_78 = iStack_78 * iVar9;
    if (uVar12 != uVar11) {
LAB_002b33e0:
      do {
        while (uVar12 == 3) {
          uVar12 = 4;
          if (uVar11 == 4) goto LAB_002b3404;
        }
        puVar1 = param_4 + uVar12;
        uVar12 = uVar12 + 1;
        iStack_78 = *puVar1 * iStack_78;
      } while (uVar11 != uVar12);
    }
  }
LAB_002b3404:
  uVar15 = *param_6;
  uVar11 = (ulong)uVar15;
  if ((int)uVar15 < 6) {
    uVar10 = *puVar17;
    if ((int)uVar15 < 1) {
      iStack_68 = 1;
      iVar9 = *param_10;
      goto joined_r0x002b34f4;
    }
  }
  else {
    puVar17 = *(uint **)(param_6 + 2);
    uVar10 = *puVar17;
  }
  if (1 < uVar15) {
    uVar12 = 0;
    uVar13 = uVar11 & 0xfffffffe;
    iVar9 = 1;
    iStack_68 = 1;
    do {
      if (uVar12 == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = puVar17[uVar12];
      }
      lVar7 = uVar12 + 1;
      uVar12 = uVar12 + 2;
      iVar9 = uVar15 * iVar9;
      iStack_68 = puVar17[lVar7] * iStack_68;
    } while (uVar13 != uVar12);
    iStack_68 = iStack_68 * iVar9;
    goto joined_r0x002b348c;
  }
  uVar13 = 0;
  iStack_68 = 1;
  do {
    while (uVar13 != 0) {
      puVar1 = puVar17 + uVar13;
      uVar13 = uVar13 + 1;
      iStack_68 = *puVar1 * iStack_68;
joined_r0x002b348c:
      if (uVar13 == uVar11) goto LAB_002b34c0;
    }
    uVar13 = 1;
  } while (uVar11 != 1);
LAB_002b34c0:
  iVar9 = *param_10;
joined_r0x002b34f4:
  if (iVar9 < 6) {
    iVar9 = param_10[2];
    iVar16 = param_10[3];
    piVar14 = param_10 + 5;
    param_10 = param_10 + 4;
  }
  else {
    param_10 = *(int **)(param_10 + 2);
    iVar9 = *param_10;
    iVar16 = param_10[1];
    piVar14 = param_10 + 3;
    param_10 = param_10 + 2;
  }
  uStack_63 = 0;
  uStack_6c = (undefined2)uVar10;
  uStack_6a = (undefined2)(uVar10 >> 0x10);
  uStack_73 = 0;
  uStack_7c = (undefined2)uVar8;
  uStack_7a = (undefined2)(uVar8 >> 0x10);
  local_b8 = 0;
  iStack_88 = *param_10 * iVar16 * iVar9;
  uStack_a0 = param_9;
  uStack_64 = 0;
  local_80 = 0;
  uStack_83 = 0;
  uStack_84 = (undefined1)uVar4;
  local_98 = (undefined1)uVar2;
  local_97 = (undefined1)uVar3;
  local_70 = 1;
  local_90 = 0;
  uStack_8c = (undefined2)*piVar14;
  local_8a = (undefined2)((uint)*piVar14 >> 0x10);
  uStack_b0 = param_2;
  local_a8 = param_3;
  bStack_74 = -cVar5;
  FUN_002b35a0(&local_70,param_7,&local_80,param_5,&local_90,param_11,&local_b8,param_14);
  return;
}

