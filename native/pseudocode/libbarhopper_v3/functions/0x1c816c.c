// rea decompile_all
// name: FUN_001c816c
// address: 0x1c816c
// body: available
// range: 0x1c816c-0x1c8327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001c816c(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined1 auStack_b0 [96];
  
  uVar3 = 1;
  switch((param_2 - param_1) / 0x60) {
  case 0:
  case 1:
    goto switchD_001c81bc_caseD_0;
  case 2:
    uVar2 = FUN_001c7ed0(param_3,param_2 + -0x60,param_1);
    if ((uVar2 & 1) != 0) {
      FUN_001c7f3c(param_1,param_2 + -0x60);
    }
    break;
  case 3:
    FUN_001c7f8c(param_1,param_1 + 0x60,param_2 + -0x60,param_3);
    break;
  case 4:
    FUN_001c8040(param_1,param_1 + 0x60,param_1 + 0xc0,param_2 + -0x60,param_3);
    break;
  case 5:
    FUN_001c80c0(param_1,param_1 + 0x60,param_1 + 0xc0,param_1 + 0x120,param_2 + -0x60,param_3);
    break;
  default:
    FUN_001c7f8c(param_1,param_1 + 0x60,param_1 + 0xc0,param_3);
    lVar7 = 0;
    iVar8 = 0;
    uVar4 = extraout_x8;
    for (lVar5 = param_1 + 0x120; uVar3 = (uint)uVar4, lVar5 != param_2; lVar5 = lVar5 + 0x60) {
      uVar2 = FUN_001c869c(param_3,lVar5);
      uVar4 = extraout_x8_00;
      if ((uVar2 & 1) != 0) {
        FUN_001c8720();
        lVar6 = lVar7;
        do {
          lVar1 = param_1 + lVar6;
          FUN_001c7a64(lVar1 + 0x120,lVar1 + 0xc0);
          if (lVar6 == -0xc0) {
            lVar6 = param_1;
            goto LAB_001c826c;
          }
          uVar2 = FUN_001c7ed0(param_3,auStack_b0,lVar1 + 0x60);
          lVar6 = lVar6 + -0x60;
        } while ((uVar2 & 1) != 0);
        lVar6 = param_1 + lVar6 + 0x120;
LAB_001c826c:
        FUN_001c7a64(lVar6,auStack_b0);
        iVar8 = iVar8 + 1;
        FUN_001c167c(auStack_b0);
        uVar4 = extraout_x8_01;
        if (iVar8 == 8) {
          uVar3 = (uint)(lVar5 + 0x60 == param_2);
          break;
        }
      }
      lVar7 = lVar7 + 0x60;
    }
    uVar3 = lVar5 == param_2 | uVar3;
    goto switchD_001c81bc_caseD_0;
  }
  uVar3 = 1;
switchD_001c81bc_caseD_0:
  return uVar3 & 1;
}

