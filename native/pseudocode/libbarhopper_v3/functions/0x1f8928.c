// rea decompile_all
// name: FUN_001f8928
// address: 0x1f8928
// body: available
// range: 0x1f8928-0x1f8c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f8928(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined **local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined1 auStack_78 [8];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  double local_58;
  
  plVar7 = param_1 + 4;
  if (*plVar7 == param_1[5]) {
    FUN_001f8d60(param_1 + 0x55,*param_1,2);
  }
  (**(code **)(*(long *)param_1[2] + 0x10))(auStack_78);
  if (0.0 <= local_58) {
    if (*(int *)(param_1[1] + 0x10) == 1) {
      uVar3 = FUN_001f90a4(&local_70,param_1 + 0x55);
      if ((uVar3 & 1) != 0) {
        uVar8 = *(undefined8 *)(param_1[0x55] + 8);
        local_c0 = FUN_001f8dc8(param_1 + 0x55);
        local_d0 = 0;
        uStack_c8 = uVar8;
        FUN_001f8c44(param_1,&local_d0);
        if ((double)param_1[0xf] == 0.0) {
          return;
        }
      }
    }
    if (param_1[4] == param_1[5]) {
      FUN_001f8dd0(param_1);
    }
    if ((double)param_1[0xf] == INFINITY) {
      for (uVar3 = 0; uVar3 < (ulong)((long)(param_1[5] - param_1[4]) >> 3); uVar3 = uVar3 + 1) {
        puVar4 = param_1 + 8;
        if ((*(byte *)(param_1 + 7) & 1) != 0) {
          puVar4 = (undefined8 *)param_1[8];
        }
        FUN_001f8f98(param_1,*(undefined8 *)(param_1[4] + uVar3 * 8),puVar4[uVar3]);
      }
    }
    else {
      FUN_0022e240(&local_d0);
      FUN_001c3008(&local_d0,4);
      uVar8 = FUN_001f908c(param_1 + 0xf);
      local_d8 = FUN_00231490(local_58,uVar8);
      local_f8 = &PTR_FUN_004941b8;
      uStack_e8 = uStack_68;
      local_f0 = local_70;
      local_e0 = local_60;
      FUN_0022e92c(&local_d0,&local_f8,param_1 + 0x56);
      FUN_001fa400(plVar7,param_1 + 0x56,param_1 + 0x59);
      lVar11 = 0;
      iVar6 = 0;
LAB_001f8ad0:
      uVar3 = (ulong)iVar6;
      if (uVar3 < (ulong)((long)(param_1[0x5a] - param_1[0x59]) >> 3)) {
        uVar9 = *(ulong *)(param_1[0x59] + uVar3 * 8);
        lVar1 = (long)(int)lVar11;
        do {
          lVar11 = lVar1;
          uVar5 = *(ulong *)(*plVar7 + lVar11 * 8);
          lVar1 = lVar11 + 1;
        } while ((uVar5 + (uVar5 & -uVar5)) - 1 < uVar9);
        if (uVar9 == uVar5) {
          puVar4 = param_1 + 8;
          if ((*(byte *)(param_1 + 7) & 1) != 0) {
            puVar4 = (undefined8 *)param_1[8];
          }
          uVar8 = puVar4[lVar11];
          lVar11 = lVar11 + 1;
LAB_001f8bd4:
          FUN_001f8f98(param_1,uVar9,uVar8);
LAB_001f8bd8:
          iVar6 = iVar6 + 1;
        }
        else {
          iVar2 = FUN_001f95dc(uVar9,param_1 + 0x55);
          if (iVar2 == 1) {
            uVar8 = 0;
            goto LAB_001f8bd4;
          }
          if (iVar2 != 0) goto LAB_001f8bd8;
          uVar10 = *(undefined8 *)(param_1[0x55] + 8);
          uVar8 = FUN_001f8dc8(param_1 + 0x55);
          FUN_001f8f98(param_1,uVar10,uVar8);
          uVar9 = *(ulong *)(param_1[0x55] + 8);
          do {
            uVar3 = uVar3 + 1;
            iVar6 = (int)uVar3;
            if ((ulong)((long)(param_1[0x5a] - param_1[0x59]) >> 3) <= uVar3) break;
          } while (*(ulong *)(param_1[0x59] + uVar3 * 8) <= (uVar9 + (uVar9 & -uVar9)) - 1);
        }
        goto LAB_001f8ad0;
      }
      FUN_0022e24c(&local_d0);
    }
  }
  return;
}

