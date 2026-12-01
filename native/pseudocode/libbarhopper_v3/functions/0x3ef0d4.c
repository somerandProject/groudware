// rea decompile_all
// name: FUN_003ef0d4
// address: 0x3ef0d4
// body: available
// range: 0x3ef0d4-0x3ef1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003ef0d4(float param_1,float param_2,ulong param_3,ulong param_4,ulong param_5,
            undefined4 param_6,undefined8 *param_7)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  void *__s;
  undefined8 local_48;
  
  if (param_1 < param_2) {
    bVar2 = false;
    if ((DAT_004aeea8 != 0) && (bVar2 = false, !NAN(param_2))) {
      bVar2 = param_2 == INFINITY;
    }
    bVar3 = false;
    if ((bVar2) && (bVar3 = false, !NAN(param_1))) {
      bVar3 = param_1 == 0.0;
    }
    lVar1 = DAT_004aeea8;
    if (!bVar3) {
      lVar1 = DAT_004aee30;
    }
    if (DAT_004aee38 != (code *)0x0) {
      (*DAT_004aee38)(&local_48);
    }
    if ((DAT_004ae038 & 1) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
      if ((param_3 - 1 < param_4) && (param_3 <= param_5)) {
        __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
        if (__s == (void *)0x0) {
          uVar4 = 6;
        }
        else {
          memset(__s,0,0x3a0);
          *(ulong *)((long)__s + 0x50) = param_3;
          *(ulong *)((long)__s + 0x80) = param_4;
          *(ulong *)((long)__s + 0xb0) = param_5;
          uVar4 = 0;
          *(long *)((long)__s + 0x1b0) = lVar1;
          *(undefined4 *)((long)__s + 0x1a0) = 0xc;
          *(undefined4 *)((long)__s + 0x158) = param_6;
          *(undefined4 *)((long)__s + 0x390) = 0;
          *(undefined8 *)((long)__s + 0x160) = local_48;
          *param_7 = __s;
        }
      }
    }
    return uVar4;
  }
  return 2;
}

