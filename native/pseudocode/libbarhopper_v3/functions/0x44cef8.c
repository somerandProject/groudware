// rea decompile_all
// name: FUN_0044cef8
// address: 0x44cef8
// body: available
// range: 0x44cef8-0x44d087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44d080 to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44d084 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044cef8(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 local_140;
  undefined8 uStack_138;
  int local_130 [45];
  undefined4 local_7c;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined2 local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_78 = param_2;
  iVar3 = FUN_00241a68(&local_78);
  if (local_78 == 0) {
LAB_0044cf94:
    lVar5 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(param_1 + 8);
    for (; iVar8 = (int)uVar6 - (int)local_78, iVar1 = iVar3 - iVar8, !(iVar1 == 0 || iVar3 < iVar8)
        ; iVar3 = iVar1 - iVar3) {
      local_78 = FUN_0044d088(local_78,uVar6,param_3);
      lVar5 = 0;
      if (local_78 == 0) goto LAB_0044d030;
      puVar7 = *(undefined8 **)(param_1 + 8);
      iVar3 = (int)local_78 - (int)puVar7;
      if (iVar1 < 0x11) {
        local_58 = 0;
        local_60 = 0;
        uStack_68 = puVar7[1];
        local_70 = *puVar7;
        local_7c = 0x10;
        local_130[0] = iVar1;
        lVar4 = FUN_0044bbc8(local_130,&local_7c,"size - chunk_size <= kSlopBytes");
        if (lVar4 != 0) {
          FUN_001a996c(&local_140,lVar4);
          FUN_00450de8(local_130,"./third_party/protobuf/parse_context.h",0x39a,local_140,uStack_138
                      );
                    /* WARNING: Subroutine does not return */
          FUN_00450e0c(local_130);
        }
        lVar4 = FUN_0044d088((long)&local_70 + (long)iVar3,(long)&local_70 + (long)iVar1,param_3);
        lVar5 = 0;
        if ((lVar4 != 0) && (lVar4 == (long)&local_70 + (long)iVar1)) {
          lVar5 = *(long *)(param_1 + 8) + (long)iVar1;
        }
        goto LAB_0044d030;
      }
      if (*(int *)(param_1 + 0x1c) < 0x11) goto LAB_0044cf94;
      lVar4 = FUN_0044c4b4(param_1);
      lVar5 = 0;
      if (lVar4 == 0) goto LAB_0044d030;
      local_78 = lVar4 + iVar3;
      uVar6 = *(undefined8 *)(param_1 + 8);
    }
    lVar4 = local_78 + iVar3;
    local_78 = FUN_0044d088(local_78,lVar4,param_3);
    lVar5 = local_78;
    if (lVar4 != local_78) {
      lVar5 = 0;
    }
  }
LAB_0044d030:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar5);
  }
  return;
}

