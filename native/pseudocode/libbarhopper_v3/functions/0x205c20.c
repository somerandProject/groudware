// rea decompile_all
// name: FUN_00205c20
// address: 0x205c20
// body: available
// range: 0x205c20-0x205d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00205c20(double param_1,undefined8 param_2,undefined1 *param_3,undefined4 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auStack_150 [96];
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [96];
  
  puVar3 = auStack_150;
  if (param_1 <= *(double *)(param_3 + 0x18)) {
    if (param_1 <= *(double *)(param_3 + 0x10)) {
      uVar4 = 1;
      goto LAB_00205d10;
    }
    lVar5 = 0;
    do {
      FUN_001fe5b8(auStack_f0 + lVar5);
      lVar5 = lVar5 + 0x20;
    } while (lVar5 != 0x40);
    FUN_00205db8(param_1,param_2,param_3,auStack_f0);
    FUN_00207abc(auStack_b0,param_5,param_4,0);
    uVar2 = FUN_0020592c(param_2,auStack_b0,auStack_f0);
    uVar1 = 0;
    if ((uVar2 & 1) == 0) goto LAB_00205d24;
    FUN_00207abc(auStack_150,param_5,param_4,1);
    param_3 = auStack_d0;
  }
  else {
    uVar4 = 0;
LAB_00205d10:
    FUN_00207abc(auStack_b0,param_5,param_4,uVar4);
    puVar3 = auStack_b0;
  }
  uVar1 = FUN_0020592c(param_2,puVar3,param_3);
LAB_00205d24:
  return uVar1 & 1;
}

