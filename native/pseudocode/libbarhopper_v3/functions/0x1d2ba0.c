// rea decompile_all
// name: FUN_001d2ba0
// address: 0x1d2ba0
// body: available
// range: 0x1d2ba0-0x1d2d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001d2ba0(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  uVar4 = 1;
  switch(((long)param_2 - param_1) / 0x18) {
  case 0:
  case 1:
    goto switchD_001d2bf0_caseD_0;
  case 2:
    uVar3 = (*(code *)*param_3)(param_2 + -3,param_1);
    if ((uVar3 & 1) != 0) {
      FUN_001d2d74(param_1,param_2 + -3);
    }
    break;
  case 3:
    FUN_001d2838(param_1,param_1 + 0x18,param_2 + -3,param_3);
    break;
  case 4:
    FUN_001d2910(param_1,param_1 + 0x18,param_1 + 0x30,param_2 + -3,param_3);
    break;
  case 5:
    FUN_001d29cc(param_1,param_1 + 0x18,param_1 + 0x30,param_1 + 0x48,param_2 + -3,param_3);
    break;
  default:
    FUN_001d2838(param_1,param_1 + 0x18,(undefined8 *)(param_1 + 0x30),param_3);
    lVar9 = 0;
    iVar10 = 0;
    uVar5 = extraout_x8;
    puVar2 = (undefined8 *)(param_1 + 0x48);
    puVar7 = (undefined8 *)(param_1 + 0x30);
    while (puVar6 = puVar2, uVar4 = (uint)uVar5, puVar6 != param_2) {
      uVar3 = (*(code *)*param_3)(puVar6,puVar7);
      uVar5 = extraout_x8_00;
      if ((uVar3 & 1) != 0) {
        uStack_68 = puVar6[1];
        local_70 = *puVar6;
        local_60 = puVar6[2];
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        lVar8 = lVar9;
        do {
          lVar1 = param_1 + lVar8;
          FUN_001bc3a4(lVar1 + 0x48,lVar1 + 0x30);
          if (lVar8 == -0x30) {
            lVar8 = param_1;
            goto LAB_001d2cb8;
          }
          uVar3 = (*(code *)*param_3)(&local_70,lVar1 + 0x18);
          lVar8 = lVar8 + -0x18;
        } while ((uVar3 & 1) != 0);
        lVar8 = param_1 + lVar8 + 0x48;
LAB_001d2cb8:
        FUN_001bc3a4(lVar8,&local_70);
        iVar10 = iVar10 + 1;
        FUN_001ab3e8(&local_70);
        uVar5 = extraout_x8_01;
        if (iVar10 == 8) {
          uVar4 = (uint)(puVar6 + 3 == param_2);
          break;
        }
      }
      lVar9 = lVar9 + 0x18;
      puVar7 = puVar6;
      puVar2 = puVar6 + 3;
    }
    uVar4 = puVar6 == param_2 | uVar4;
    goto switchD_001d2bf0_caseD_0;
  }
  uVar4 = 1;
switchD_001d2bf0_caseD_0:
  return uVar4 & 1;
}

