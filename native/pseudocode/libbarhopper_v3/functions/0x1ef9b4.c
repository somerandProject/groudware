// rea decompile_all
// name: FUN_001ef9b4
// address: 0x1ef9b4
// body: available
// range: 0x1ef9b4-0x1efa0f inclusive
// range: 0x1efa14-0x1efb1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1efa0c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001efadc) */

void FUN_001ef9b4(undefined8 param_1,ulong *param_2)

{
  char cVar1;
  bool bVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  undefined **local_58;
  undefined8 uStack_50;
  ulong *local_48;
  undefined **local_40;
  ulong *puStack_38;
  
  local_58 = &PTR_FUN_00493eb8;
  uStack_50 = param_1;
  local_48 = param_2;
  puVar3 = (ulong *)FUN_001efb58(&local_58,param_1);
  if (puVar3 == param_2) {
    if ((*param_2 & 1) == 0) {
      FUN_001ee804(0,
                   "third_party/halide/halide/src/runtime/synchronization_common.h:996 halide_abort_if_false() failed: val & 0x1\n"
                  );
                    /* WARNING: Subroutine does not return */
      abort();
    }
    return;
  }
  if (*param_2 == 0) {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
    if (bVar2) {
      *param_2 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
    if (cVar1 == '\0') {
      return;
    }
  }
  else {
    ClearExclusiveLocal();
  }
  iVar7 = 0x28;
  uVar4 = *param_2;
LAB_001efa44:
  while (uVar5 = uVar4, (uVar4 & 1) == 0) {
    do {
      uVar4 = *param_2;
      if (uVar4 == uVar5) {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
        if (bVar2) {
          *param_2 = uVar5 | 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
        if (cVar1 == '\0') {
          return;
        }
      }
      else {
        ClearExclusiveLocal();
      }
      uVar5 = uVar4;
    } while ((uVar4 & 1) == 0);
    if (iVar7 < 1) goto LAB_001efa88;
LAB_001efabc:
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      iVar7 = 0;
      uVar6 = (uint)uVar4;
      uVar5 = uVar4;
      goto joined_r0x001efae4;
    }
    FUN_001ee860();
    uVar4 = *param_2;
  }
  if (0 < iVar7) goto LAB_001efabc;
LAB_001efa88:
  uVar6 = (uint)uVar4;
  uVar5 = uVar4;
joined_r0x001efae4:
  if ((uVar6 >> 1 & 1) == 0) {
    uVar4 = *param_2;
    if (uVar4 != uVar5) {
      ClearExclusiveLocal();
      goto LAB_001efa44;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
    if (bVar2) {
      *param_2 = uVar5 | 2;
      cVar1 = ExclusiveMonitorsStatus();
    }
    if (cVar1 != '\0') goto LAB_001efa44;
  }
  local_40 = &PTR_FUN_00493e58;
  puStack_38 = param_2;
  puVar3 = (ulong *)FUN_001efb58(&local_40,param_2);
  if (puVar3 == param_2) {
    return;
  }
  uVar4 = *param_2;
  iVar7 = 0x28;
  goto LAB_001efa44;
}

