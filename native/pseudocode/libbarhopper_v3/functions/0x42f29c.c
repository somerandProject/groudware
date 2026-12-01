// rea decompile_all
// name: FUN_0042f29c
// address: 0x42f29c
// body: available
// range: 0x42f29c-0x42f47b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42f468 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042f29c(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  void *pvVar3;
  code *pcVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  
  *param_1 = &PTR_FUN_00496c28;
  if (param_1[0x1e] != param_1[0x1d]) {
    uVar5 = 0;
    do {
      FUN_0042f47c(param_1,uVar5 & 0xffffffff);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(((long)(param_1[0x1e] - param_1[0x1d]) >> 4) * -0x71c71c71c71c71c7));
  }
  puVar6 = param_1 + 5;
  if (*puVar6 != 0) {
    lVar7 = 0;
    uVar5 = 0;
    do {
      lVar1 = param_1[7] + lVar7;
      if (*(int *)(lVar1 + 0x48) != -1) {
        pcVar4 = *(code **)(*(long *)(lVar1 + 0x40) + 0x20);
        if (pcVar4 != (code *)0x0) {
          (*pcVar4)(puVar6);
        }
      }
      FUN_00443480(lVar1);
      uVar5 = uVar5 + 1;
      lVar7 = lVar7 + 0x70;
    } while (uVar5 < *puVar6);
  }
  FUN_001bf850(param_1 + 0x4e,param_1[0x4f]);
  if ((*(byte *)(param_1 + 0x48) & 1) != 0) {
    free((void *)param_1[0x4a]);
  }
  plVar2 = (long *)param_1[0x40];
  param_1[0x40] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  FUN_001bf850(param_1 + 0x3c,param_1[0x3d]);
  plVar2 = (long *)param_1[0x3b];
  param_1[0x3b] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  pvVar3 = (void *)param_1[0x38];
  if (pvVar3 != (void *)0x0) {
    param_1[0x39] = pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x37];
  param_1[0x37] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x33];
  if (pvVar3 != (void *)0x0) {
    param_1[0x34] = pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x30];
  if (pvVar3 != (void *)0x0) {
    param_1[0x31] = pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x2d];
  if (pvVar3 != (void *)0x0) {
    param_1[0x2e] = pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x27];
  if (pvVar3 != (void *)0x0) {
    param_1[0x28] = pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x24];
  if (pvVar3 != (void *)0x0) {
    param_1[0x25] = pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x21];
  if (pvVar3 != (void *)0x0) {
    param_1[0x22] = pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x1d];
  if (pvVar3 != (void *)0x0) {
    param_1[0x1e] = pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[1];
  if (pvVar3 == (void *)0x0) {
    return;
  }
  param_1[2] = pvVar3;
  free(pvVar3);
  return;
}

