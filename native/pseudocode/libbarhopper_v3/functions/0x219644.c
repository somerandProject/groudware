// rea decompile_all
// name: FUN_00219644
// address: 0x219644
// body: available
// range: 0x219644-0x21983f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21983c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00219644(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 *extraout_x8;
  undefined8 *extraout_x8_00;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar5 = 1;
  switch(((long)param_2 - (long)param_1) / 0x14) {
  case 0:
  case 1:
    goto switchD_0021969c_caseD_0;
  case 2:
    puVar6 = (undefined8 *)((long)param_2 + -0x14);
    uVar4 = FUN_00219840(puVar6,param_1);
    if ((uVar4 & 1) != 0) {
      local_50 = *(undefined4 *)(param_1 + 2);
      uStack_58 = param_1[1];
      local_60 = *param_1;
      uVar13 = *(undefined8 *)((long)param_2 + -0xc);
      uVar12 = *puVar6;
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)((long)param_2 + -4);
      param_1[1] = uVar13;
      *param_1 = uVar12;
      *(undefined1 *)((long)param_2 + -4) = (undefined1)local_50;
      *(undefined8 *)((long)param_2 + -0xc) = uStack_58;
      *puVar6 = local_60;
    }
    break;
  case 3:
    FUN_00219110(param_1,(long)param_1 + 0x14,(long)param_2 + -0x14,param_3);
    break;
  case 4:
    FUN_002192a4(param_1,(long)param_1 + 0x14,param_1 + 5,(long)param_2 + -0x14,param_3);
    break;
  case 5:
    FUN_002193e4(param_1,(long)param_1 + 0x14,param_1 + 5,(long)param_1 + 0x3c,(long)param_2 + -0x14
                );
    break;
  default:
    FUN_00219110(param_1,(long)param_1 + 0x14,param_1 + 5,param_3);
    lVar10 = 0;
    iVar11 = 0;
    puVar6 = extraout_x8;
    puVar2 = (undefined8 *)((long)param_1 + 0x3c);
    puVar8 = param_1 + 5;
    while (puVar7 = puVar2, uVar5 = (uint)puVar6, puVar7 != param_2) {
      uVar4 = FUN_00219840(puVar7,puVar8);
      puVar6 = extraout_x8_00;
      if ((uVar4 & 1) != 0) {
        local_50 = *(undefined4 *)(puVar7 + 2);
        uStack_58 = puVar7[1];
        local_60 = *puVar7;
        lVar3 = lVar10;
        do {
          lVar9 = lVar3;
          *(undefined8 *)((long)param_1 + lVar9 + 0x44) =
               *(undefined8 *)((long)param_1 + lVar9 + 0x30);
          *(undefined8 *)((long)param_1 + lVar9 + 0x3c) =
               *(undefined8 *)((long)param_1 + lVar9 + 0x28);
          *(undefined1 *)((long)param_1 + lVar9 + 0x4c) =
               *(undefined1 *)((long)param_1 + lVar9 + 0x38);
          if (lVar9 == -0x28) {
            puVar6 = param_1;
            goto LAB_00219790;
          }
          uVar4 = FUN_00219840(&local_60,(long)param_1 + lVar9 + 0x14);
          lVar3 = lVar9 + -0x14;
        } while ((uVar4 & 1) != 0);
        puVar6 = (undefined8 *)((long)param_1 + lVar9 + 0x28);
LAB_00219790:
        iVar11 = iVar11 + 1;
        *(undefined1 *)(puVar6 + 2) = (undefined1)local_50;
        puVar6[1] = uStack_58;
        *puVar6 = local_60;
        if (iVar11 == 8) {
          uVar5 = (uint)((undefined8 *)((long)puVar7 + 0x14) == param_2);
          break;
        }
      }
      lVar10 = lVar10 + 0x14;
      puVar8 = puVar7;
      puVar2 = (undefined8 *)((long)puVar7 + 0x14);
    }
    uVar5 = puVar7 == param_2 | uVar5;
    goto switchD_0021969c_caseD_0;
  }
  uVar5 = 1;
switchD_0021969c_caseD_0:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5 & 1;
}

