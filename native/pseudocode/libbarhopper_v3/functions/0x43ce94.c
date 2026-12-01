// rea decompile_all
// name: FUN_0043ce94
// address: 0x43ce94
// body: available
// range: 0x43ce94-0x43cf47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0043ce94(undefined1 *param_1)

{
  ulong uVar1;
  void *__dest;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  size_t sVar8;
  size_t __n;
  ulong uVar9;
  
  uVar3 = *(ulong *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  uVar9 = *(ulong *)(param_1 + 0x20);
  uVar1 = lVar4 + uVar3 * 2;
  if (uVar9 < uVar1) {
    uVar6 = thunk_FUN_004855e0(uVar1);
    uVar5 = 0;
    if (uVar3 != 0) {
      uVar5 = uVar6 / uVar3;
    }
    lVar7 = uVar6 - uVar5 * uVar3;
    lVar2 = 0;
    if (lVar7 != 0) {
      lVar2 = uVar3 - lVar7;
    }
    __dest = (void *)(lVar2 + uVar6);
    if ((lVar4 != 0) && (uVar9 != 0)) {
      __n = (uVar6 + uVar1) - (long)__dest;
      sVar8 = (*(long *)(param_1 + 0x18) + uVar9) - (long)*(void **)(param_1 + 0x28);
      if ((long)sVar8 <= (long)__n) {
        __n = sVar8;
      }
      memcpy(__dest,*(void **)(param_1 + 0x28),__n);
    }
    FUN_0020a610(param_1 + 0x18,uVar6);
    *(ulong *)(param_1 + 0x20) = uVar1;
    *(void **)(param_1 + 0x28) = __dest;
  }
  *param_1 = 1;
  return *(long *)(param_1 + 0x18) == 0;
}

