// rea decompile_all
// name: FUN_00225000
// address: 0x225000
// body: available
// range: 0x225000-0x22527f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00225000(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined **local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [88];
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  double local_48;
  undefined8 local_38;
  
  (**(code **)(**(long **)(param_1 + 0x10) + 0x10))(auStack_68);
  if (0.0 <= local_48) {
    if (*(int *)(*(long *)(param_1 + 8) + 0x18) == 1) {
      FUN_00231808(&local_38,&local_60);
      FUN_002254a0(param_1 + 0x288,local_38);
      if ((*(long *)(param_1 + 0x290) != *(long *)(param_1 + 0x2a0)) ||
         (*(int *)(param_1 + 0x298) != *(int *)(param_1 + 0x2a8))) {
        FUN_00224ca4(param_1,*(long *)(param_1 + 0x290) + (long)*(int *)(param_1 + 0x298) * 0x28 +
                             0x18);
      }
      uVar1 = FUN_002254d0(param_1 + 0x288);
      if ((uVar1 & 1) != 0) {
        FUN_00224ca4(param_1,*(long *)(param_1 + 0x290) + (long)*(int *)(param_1 + 0x298) * 0x28 +
                             0x18);
      }
      if (*(double *)(param_1 + 0x38) == 0.0) {
        return;
      }
    }
    plVar3 = (long *)(param_1 + 0x20);
    if (*plVar3 == *(long *)(param_1 + 0x28)) {
      FUN_00225510(param_1);
    }
    plVar4 = plVar3;
    if (*(long *)(*(long *)(param_1 + 8) + 0x10) != 0) {
      FUN_0022e240(auStack_c0);
      FUN_001c3008(auStack_c0,4);
      FUN_0022ec74(auStack_c0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x10),param_1 + 0x2b0);
      plVar4 = (long *)(param_1 + 0x2e0);
      FUN_001fa400(plVar3,param_1 + 0x2b0,plVar4);
      FUN_0022e24c(auStack_c0);
    }
    plVar3 = plVar4;
    if (*(double *)(param_1 + 0x38) < INFINITY) {
      FUN_0022e240(auStack_c0);
      FUN_001c3008(auStack_c0,4);
      uVar5 = FUN_001f908c((double *)(param_1 + 0x38));
      local_c8 = FUN_00231490(local_48,uVar5);
      local_e8 = &PTR_FUN_004941b8;
      uStack_d8 = uStack_58;
      local_e0 = local_60;
      local_d0 = local_50;
      FUN_0022e92c(auStack_c0,&local_e8,param_1 + 0x2c8);
      plVar3 = (long *)(param_1 + 0x2f8);
      FUN_001fa400(plVar4,param_1 + 0x2c8,plVar3);
      FUN_0022e24c(auStack_c0);
    }
    uVar5 = *(undefined8 *)**(undefined8 **)(param_1 + 0x288);
    *(undefined4 *)(param_1 + 0x298) = 0;
    *(undefined8 *)(param_1 + 0x290) = uVar5;
    for (uVar1 = 0; uVar1 < (ulong)(plVar3[1] - *plVar3 >> 3); uVar1 = uVar1 + 1) {
      if ((*(long *)(param_1 + 0x290) == *(long *)(param_1 + 0x2a0)) &&
         (*(int *)(param_1 + 0x298) == *(int *)(param_1 + 0x2a8))) {
        return;
      }
      uVar2 = *(ulong *)(*plVar3 + uVar1 * 8);
      FUN_002252c0(param_1,uVar2,param_1 + 0x288,
                   *(ulong *)(*(long *)(param_1 + 0x290) + (long)*(int *)(param_1 + 0x298) * 0x28 +
                             0x10) < (uVar2 & uVar2 - 1) + 1);
    }
  }
  return;
}

