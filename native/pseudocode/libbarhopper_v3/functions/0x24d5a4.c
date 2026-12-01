// rea decompile_all
// name: FUN_0024d5a4
// address: 0x24d5a4
// body: available
// range: 0x24d5a4-0x24d67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24d67c to 0x1c9d54 FUN_001c9d54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024d5a4(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  int iVar1;
  ulong uVar2;
  undefined8 *unaff_x19;
  undefined8 *unaff_x20;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  FUN_001f9bec();
  FUN_0024d4fc();
  uVar2 = FUN_0024d8f4(param_5[1]);
  if (!(bool)in_ZR && in_NG == in_OV) {
    uVar9 = param_4[1];
    uVar7 = *param_4;
    uVar5 = param_4[3];
    uVar3 = param_4[2];
    uVar8 = *param_5;
    uVar6 = param_5[3];
    uVar4 = param_5[2];
    param_4[1] = param_5[1];
    *param_4 = uVar8;
    param_4[3] = uVar6;
    param_4[2] = uVar4;
    param_5[1] = uVar9;
    *param_5 = uVar7;
    param_5[3] = uVar5;
    param_5[2] = uVar3;
    iVar1 = FUN_0024d8f4(param_4[1]);
    if ((bool)in_ZR || in_NG != in_OV) {
      uVar2 = (ulong)(iVar1 + 1);
    }
    else {
      uVar9 = param_3[1];
      uVar7 = *param_3;
      uVar5 = param_3[3];
      uVar3 = param_3[2];
      uVar8 = *param_4;
      uVar6 = param_4[3];
      uVar4 = param_4[2];
      param_3[1] = param_4[1];
      *param_3 = uVar8;
      param_3[3] = uVar6;
      param_3[2] = uVar4;
      param_4[1] = uVar9;
      *param_4 = uVar7;
      param_4[3] = uVar5;
      param_4[2] = uVar3;
      iVar1 = FUN_0024d8f4(param_3[1]);
      if ((bool)in_ZR || in_NG != in_OV) {
        uVar2 = (ulong)(iVar1 + 2);
      }
      else {
        uVar9 = unaff_x19[1];
        uVar7 = *unaff_x19;
        uVar5 = unaff_x19[3];
        uVar3 = unaff_x19[2];
        uVar8 = *param_3;
        uVar6 = param_3[3];
        uVar4 = param_3[2];
        unaff_x19[1] = param_3[1];
        *unaff_x19 = uVar8;
        unaff_x19[3] = uVar6;
        unaff_x19[2] = uVar4;
        param_3[1] = uVar9;
        *param_3 = uVar7;
        param_3[3] = uVar5;
        param_3[2] = uVar3;
        iVar1 = FUN_0024d8f4(unaff_x19[1]);
        if ((bool)in_ZR || in_NG != in_OV) {
          uVar2 = (ulong)(iVar1 + 3);
        }
        else {
          uVar2 = FUN_0024dfc4(unaff_x20[2],*unaff_x20,iVar1 + 4);
        }
      }
    }
  }
  FUN_001c9d28(uVar2);
  FUN_001c9d54();
  return;
}

