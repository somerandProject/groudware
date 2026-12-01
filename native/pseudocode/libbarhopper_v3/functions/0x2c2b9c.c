// rea decompile_all
// name: FUN_002c2b9c
// address: 0x2c2b9c
// body: available
// range: 0x2c2b9c-0x2c2e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c2b9c(undefined8 param_1,int *param_2,ulong param_3,byte param_4,uint param_5,
                 undefined8 param_6)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  undefined8 local_60;
  ulong local_58;
  byte local_4f;
  undefined2 local_48;
  undefined1 local_46;
  undefined8 local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  undefined8 *local_20;
  undefined1 *puStack_18;
  undefined1 auStack_8 [8];
  
  puStack_18 = (undefined1 *)&local_80;
  iVar6 = *param_2;
  iVar5 = (int)param_3;
  if (iVar5 < 1) {
    lVar7 = *(long *)(param_2 + 2);
    lStack_78 = 1;
  }
  else {
    lVar7 = *(long *)(param_2 + 2);
    uVar9 = param_3 & 0xffffffff;
    if (iVar6 < 6) {
      if (iVar5 == 1) {
        uVar10 = 0;
        lStack_78 = 1;
      }
      else {
        uVar10 = param_3 & 0xfffffffe;
        piVar8 = param_2 + 3;
        lVar12 = 1;
        lStack_78 = 1;
        uVar11 = uVar10;
        do {
          piVar2 = piVar8 + -1;
          iVar3 = *piVar8;
          uVar11 = uVar11 - 2;
          piVar8 = piVar8 + 2;
          lVar12 = lVar12 * *piVar2;
          lStack_78 = lStack_78 * iVar3;
        } while (uVar11 != 0);
        lStack_78 = lStack_78 * lVar12;
        if (uVar10 == uVar9) goto LAB_002c2c98;
      }
      lVar12 = uVar9 - uVar10;
      piVar8 = param_2 + uVar10 + 2;
      do {
        lVar12 = lVar12 + -1;
        lStack_78 = lStack_78 * *piVar8;
        piVar8 = piVar8 + 1;
      } while (lVar12 != 0);
    }
    else {
      if (iVar5 == 1) {
        uVar10 = 0;
        lStack_78 = 1;
      }
      else {
        uVar11 = 0;
        uVar10 = param_3 & 0xfffffffe;
        lVar12 = 1;
        lStack_78 = 1;
        do {
          piVar8 = (int *)(lVar7 + uVar11 * 4);
          uVar11 = uVar11 + 2;
          lVar12 = lVar12 * *piVar8;
          lStack_78 = lStack_78 * piVar8[1];
        } while (uVar10 != uVar11);
        lStack_78 = lStack_78 * lVar12;
        if (uVar10 == uVar9) goto LAB_002c2c98;
      }
      do {
        lVar12 = uVar10 * 4;
        uVar10 = uVar10 + 1;
        lStack_78 = lStack_78 * *(int *)(lVar7 + lVar12);
      } while (uVar9 != uVar10);
    }
  }
LAB_002c2c98:
  uVar9 = -(param_3 >> 0x1f & 1) & 0xfffffffc00000000 | (param_3 & 0xffffffff) << 2;
  piVar8 = (int *)(lVar7 + uVar9);
  if (iVar6 < 6) {
    piVar8 = (int *)((long)param_2 + uVar9 + 8);
  }
  local_70 = (long)*piVar8;
  if (iVar5 + 1 < iVar6) {
    lVar12 = (long)(iVar5 + 1);
    uVar4 = (iVar6 - iVar5) - 2;
    uVar9 = (ulong)uVar4 + 1;
    if (iVar6 < 6) {
      if (uVar4 == 0) {
        lStack_68 = 1;
      }
      else {
        uVar10 = uVar9 & 0x1fffffffe;
        lVar7 = 1;
        piVar8 = param_2 + lVar12 + 3;
        lStack_68 = 1;
        uVar11 = uVar10;
        do {
          piVar2 = piVar8 + -1;
          iVar5 = *piVar8;
          uVar11 = uVar11 - 2;
          piVar8 = piVar8 + 2;
          lVar7 = lVar7 * *piVar2;
          lStack_68 = lStack_68 * iVar5;
        } while (uVar11 != 0);
        lStack_68 = lStack_68 * lVar7;
        lVar12 = uVar10 + lVar12;
        if (uVar9 == uVar10) goto LAB_002c2db8;
      }
      iVar6 = iVar6 - (int)lVar12;
      piVar8 = param_2 + lVar12 + 2;
      do {
        iVar6 = iVar6 + -1;
        lStack_68 = lStack_68 * *piVar8;
        piVar8 = piVar8 + 1;
      } while (iVar6 != 0);
    }
    else {
      if (uVar4 == 0) {
        lStack_68 = 1;
      }
      else {
        uVar10 = uVar9 & 0x1fffffffe;
        lVar1 = lVar12 * 4;
        lVar13 = 1;
        lVar12 = uVar10 + lVar12;
        piVar8 = (int *)(lVar7 + lVar1 + 4);
        lStack_68 = 1;
        uVar11 = uVar10;
        do {
          piVar2 = piVar8 + -1;
          iVar5 = *piVar8;
          uVar11 = uVar11 - 2;
          piVar8 = piVar8 + 2;
          lVar13 = lVar13 * *piVar2;
          lStack_68 = lStack_68 * iVar5;
        } while (uVar11 != 0);
        lStack_68 = lStack_68 * lVar13;
        if (uVar9 == uVar10) goto LAB_002c2db8;
      }
      iVar6 = iVar6 - (int)lVar12;
      piVar8 = (int *)(lVar7 + lVar12 * 4);
      do {
        iVar6 = iVar6 + -1;
        lStack_68 = lStack_68 * *piVar8;
        piVar8 = piVar8 + 1;
      } while (iVar6 != 0);
    }
  }
  else {
    lStack_68 = 1;
  }
LAB_002c2db8:
  local_4f = param_4 & 1;
  local_80 = param_1;
  local_40 = param_6;
  lStack_38 = lStack_78;
  local_30 = local_70;
  lStack_28 = lStack_68;
  if ((param_5 & 1) == 0) {
    local_20 = &local_40;
    local_60 = 1;
    local_58 = CONCAT62(local_58._2_6_,CONCAT11(param_4,(undefined1)local_58)) & 0xffffffffffff01ff;
    FUN_002c4128(&local_20,auStack_8);
    return;
  }
  local_20 = &local_40;
  uVar9 = (ulong)local_60 >> 0x10;
  local_46 = 0;
  local_60 = CONCAT62((uint6)uVar9 & 0xffffffffff00,0x100);
  local_58 = 1;
  local_48 = 0x100;
  puStack_18 = (undefined1 *)&local_80;
  FUN_002c2e4c(&local_20,auStack_8);
  return;
}

