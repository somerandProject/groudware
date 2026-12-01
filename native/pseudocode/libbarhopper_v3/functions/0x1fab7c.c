// rea decompile_all
// name: FUN_001fab7c
// address: 0x1fab7c
// body: available
// range: 0x1fab7c-0x1facdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001fab7c(ulong *param_1,ulong *param_2,undefined8 param_3)

{
  long lVar1;
  ulong *puVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong extraout_x11;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  
  uVar5 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_001fabb8_caseD_0;
  case 2:
    uVar6 = *param_1;
    if (param_2[-1] < uVar6) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar6;
    }
    break;
  case 3:
    FUN_001fa91c(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_001fa9a4(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_001faa34(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_001fa91c(param_1,param_1 + 1,param_1 + 2,param_3);
    iVar3 = 0;
    lVar4 = 0x18;
    puVar8 = param_1 + 3;
    uVar6 = extraout_x11;
    puVar10 = param_1 + 2;
    while (puVar2 = puVar8, uVar5 = (uint)uVar6, puVar2 != param_2) {
      uVar6 = *puVar2;
      uVar7 = *puVar10;
      if (uVar6 < uVar7) {
        lVar9 = lVar4;
        do {
          lVar1 = lVar9 + -8;
          *(ulong *)((long)param_1 + lVar9) = uVar7;
          if (lVar1 == 0) {
            puVar8 = param_1;
            goto LAB_001fac44;
          }
          uVar7 = *(ulong *)((long)param_1 + lVar9 + -0x10);
          lVar9 = lVar1;
        } while (uVar6 < uVar7);
        puVar8 = (ulong *)((long)param_1 + lVar1);
LAB_001fac44:
        iVar3 = iVar3 + 1;
        *puVar8 = uVar6;
        if (iVar3 == 8) {
          uVar5 = (uint)(puVar2 + 1 == param_2);
          break;
        }
      }
      lVar4 = lVar4 + 8;
      puVar10 = puVar2;
      puVar8 = puVar2 + 1;
    }
    uVar5 = puVar2 == param_2 | uVar5;
    goto switchD_001fabb8_caseD_0;
  }
  uVar5 = 1;
switchD_001fabb8_caseD_0:
  return uVar5 & 1;
}

