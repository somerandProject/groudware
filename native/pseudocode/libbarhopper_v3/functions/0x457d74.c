// rea decompile_all
// name: FUN_00457d74
// address: 0x457d74
// body: available
// range: 0x457d74-0x457f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x457f24 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00457d74(void *param_1,ulong param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  ulong *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auStack_178 [256];
  long local_78;
  long *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_2 == 0) {
    puVar3 = (ulong *)0x0;
  }
  else if ((DAT_004a16b0 & 1) == 0) {
    local_78 = (param_2 - 1) / 0xff3 + 1;
    local_70 = (long *)FUN_00208510(auStack_178);
    uVar8 = 0;
    do {
      uVar7 = param_2;
      if (0xff2 < param_2) {
        uVar7 = 0xff3;
      }
      puVar3 = (ulong *)FUN_004593dc(uVar7 + param_3);
      *puVar3 = uVar7;
      FUN_0045988c((long)puVar3 + 0xd,param_1);
      plVar2 = local_70;
      uVar9 = uVar8 + 1;
      param_2 = param_2 - uVar7;
      param_1 = (void *)((long)param_1 + uVar7);
      local_70[uVar8] = (long)puVar3;
      uVar8 = uVar9;
    } while (param_2 != 0);
    while (1 < uVar9) {
      uVar8 = 0;
      for (uVar7 = 0; uVar7 < uVar9; uVar7 = uVar7 + 2) {
        lVar4 = plVar2[uVar7];
        if (uVar7 + 1 < uVar9) {
          lVar4 = FUN_00457b34(lVar4,plVar2[uVar7 + 1]);
        }
        plVar2[uVar8] = lVar4;
        uVar8 = uVar8 + 1;
      }
      uVar9 = uVar8;
    }
    puVar3 = (ulong *)*plVar2;
    FUN_00208528(auStack_178);
  }
  else {
    if (0xff2 < param_2 && param_2 - 0xff3 != 0) {
      puVar5 = (undefined8 *)FUN_004593dc(0xff3);
      *puVar5 = 0xff3;
      memcpy((void *)((long)puVar5 + 0xd),param_1,0xff3);
      uVar6 = FUN_00457b0c(puVar5);
      puVar3 = (ulong *)thunk_FUN_0045a2bc(uVar6,(long)param_1 + 0xff3,param_2 - 0xff3,param_3);
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return puVar3;
      }
      goto LAB_00457f24;
    }
    puVar3 = (ulong *)FUN_004593dc(param_3 + param_2);
    *puVar3 = param_2;
    FUN_004598ac((long)puVar3 + 0xd,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return puVar3;
  }
LAB_00457f24:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

