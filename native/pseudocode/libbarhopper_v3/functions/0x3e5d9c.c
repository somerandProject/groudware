// rea decompile_all
// name: FUN_003e5d9c
// address: 0x3e5d9c
// body: available
// range: 0x3e5d9c-0x3e5e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_003e5d9c(float param_1,float param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  void *__s;
  undefined8 uVar3;
  undefined8 local_28;
  
  if ((_DAT_004ae038 & 1) != 0) {
    if (param_2 <= param_1) {
      return 2;
    }
    puVar1 = &DAT_004aefa8;
    if (DAT_004aefc0 != 0) {
      puVar1 = &DAT_004aefc0;
    }
    bVar2 = false;
    if ((-param_2 == param_1) && (bVar2 = false, !NAN(param_2))) {
      bVar2 = param_2 == INFINITY;
    }
    if (!bVar2) {
      puVar1 = &DAT_004aefa8;
    }
    if ((DAT_004aefd8 == (code *)0x0) || ((*DAT_004aefd8)(&local_28), (_DAT_004ae038 & 1) != 0)) {
      if ((_DAT_004ae038 >> 1 & 1) == 0) {
        return 5;
      }
      __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
      if (__s == (void *)0x0) {
        return 6;
      }
      memset(__s,0,0x3a0);
      *(undefined8 *)((long)__s + 0x160) = local_28;
      uVar3 = *puVar1;
      *(undefined8 *)((long)__s + 0x1b8) = puVar1[1];
      *(undefined8 *)((long)__s + 0x1b0) = uVar3;
      uVar3 = puVar1[2];
      *(undefined4 *)((long)__s + 0x1a0) = 0x24;
      *(undefined4 *)((long)__s + 0x158) = param_3;
      *(undefined4 *)((long)__s + 0x390) = 0;
      *(undefined8 *)((long)__s + 0x1c0) = uVar3;
      *param_4 = __s;
      return 0;
    }
  }
  return 1;
}

