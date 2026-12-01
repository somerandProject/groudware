// rea decompile_all
// name: FUN_00428e7c
// address: 0x428e7c
// body: available
// range: 0x428e7c-0x428fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x428fd8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00428e7c(undefined8 *param_1,short *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  size_t sVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined8 local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  sVar4 = strnlen((char *)param_2,0x5c);
  lVar1 = (long)param_2 + sVar4;
  uVar5 = FUN_00428280(param_2,lVar1,&local_50);
  if ((uVar5 & 1) == 0) {
    if (((sVar4 == 6) && (*param_2 == 0x4d53)) &&
       (uVar7 = *(byte *)(param_2 + 1) - 0x30, uVar7 < 10)) {
      iVar6 = 0;
      lVar3 = 0;
      do {
        lVar8 = lVar3;
        iVar6 = uVar7 + iVar6 * 10;
        if (lVar8 == 3) {
          uStack_44 = 0;
          uStack_40 = 0;
          local_50 = 0x400000001;
          iStack_48 = iVar6;
          break;
        }
        uVar7 = *(byte *)((long)param_2 + lVar8 + 3) - 0x30;
        lVar3 = lVar8 + 1;
      } while (uVar7 < 10);
      if (4 < lVar8 + 2U) goto LAB_00428f98;
    }
    uVar5 = FUN_00428cc8(param_2,lVar1,&local_50);
    if ((((uVar5 & 1) == 0) && (uVar5 = FUN_00428694(param_2,lVar1,&local_50), (uVar5 & 1) == 0)) &&
       ((uVar5 = FUN_004283c0(param_2,lVar1,1,&local_50), (uVar5 & 1) == 0 &&
        (uVar5 = FUN_0042876c(param_2,lVar1,&local_50), (uVar5 & 1) == 0)))) {
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined4 *)(param_1 + 2) = 0;
      goto LAB_00428fa8;
    }
  }
LAB_00428f98:
  *(undefined4 *)(param_1 + 2) = uStack_40;
  param_1[1] = CONCAT44(uStack_44,iStack_48);
  *param_1 = local_50;
LAB_00428fa8:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

