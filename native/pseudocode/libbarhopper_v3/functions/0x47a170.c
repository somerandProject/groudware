// rea decompile_all
// name: FUN_0047a170
// address: 0x47a170
// body: available
// range: 0x47a170-0x47a3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47a3cc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047a170(ulong param_1,long *param_2,undefined4 *param_3,undefined1 *param_4,
                 undefined1 *param_5,byte *param_6,byte *param_7,byte *param_8,byte *param_9,
                 undefined4 *param_10)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *local_90;
  undefined1 *puStack_88;
  undefined8 local_80;
  undefined8 ***local_78;
  undefined8 **local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar6 = *param_2;
  if ((param_1 & 1) == 0) {
    puVar8 = &DAT_004c4b80;
    local_80 = 0;
    local_90 = &DAT_004c4b80;
    puStack_88 = &LAB_0047ff74;
    if (DAT_004c4b80 == -1) goto LAB_0047a250;
    puVar5 = &DAT_004c4b80;
  }
  else {
    puVar8 = &DAT_004c4b90;
    local_80 = 0;
    local_90 = &DAT_004c4b90;
    puStack_88 = &LAB_0047ff74;
    if (DAT_004c4b90 == -1) goto LAB_0047a250;
    puVar5 = &DAT_004c4b90;
  }
  local_70 = &local_90;
  local_78 = &local_70;
  local_80 = 0;
  puStack_88 = &LAB_0047ff74;
  FUN_00485458(puVar5,&local_78,&LAB_00484264);
LAB_0047a250:
  lVar1 = *(long *)(lVar6 + 0x10);
  if (((long)*(int *)(puVar8 + 1) - 1U < (ulong)(*(long *)(lVar6 + 0x18) - lVar1 >> 3)) &&
     (plVar7 = *(long **)(lVar1 + ((long)*(int *)(puVar8 + 1) - 1U) * 8), plVar7 != (long *)0x0)) {
    uVar4 = (**(code **)(*plVar7 + 0x58))(plVar7);
    *param_3 = uVar4;
    (**(code **)(*plVar7 + 0x40))(&local_90,plVar7);
    if ((*param_9 & 1) != 0) {
      free(*(void **)(param_9 + 0x10));
    }
    *(undefined8 *)(param_9 + 0x10) = local_80;
    *(undefined1 **)(param_9 + 8) = puStack_88;
    *(undefined8 **)param_9 = local_90;
    (**(code **)(*plVar7 + 0x38))(&local_90,plVar7);
    if ((*param_8 & 1) != 0) {
      free(*(void **)(param_8 + 0x10));
    }
    *(undefined8 *)(param_8 + 0x10) = local_80;
    *(undefined1 **)(param_8 + 8) = puStack_88;
    *(undefined8 **)param_8 = local_90;
    uVar3 = (**(code **)(*plVar7 + 0x18))(plVar7);
    *param_4 = uVar3;
    uVar3 = (**(code **)(*plVar7 + 0x20))(plVar7);
    *param_5 = uVar3;
    (**(code **)(*plVar7 + 0x28))(&local_90,plVar7);
    if ((*param_6 & 1) != 0) {
      free(*(void **)(param_6 + 0x10));
    }
    *(undefined8 *)(param_6 + 0x10) = local_80;
    *(undefined1 **)(param_6 + 8) = puStack_88;
    *(undefined8 **)param_6 = local_90;
    (**(code **)(*plVar7 + 0x30))(&local_90,plVar7);
    if ((*param_7 & 1) != 0) {
      free(*(void **)(param_7 + 0x10));
    }
    *(undefined8 *)(param_7 + 0x10) = local_80;
    *(undefined1 **)(param_7 + 8) = puStack_88;
    *(undefined8 **)param_7 = local_90;
    uVar4 = (**(code **)(*plVar7 + 0x48))(plVar7);
    *param_10 = uVar4;
    if (*(long *)(lVar2 + 0x28) == local_68) {
      return;
    }
  }
  else {
    FUN_0045f8e4();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

