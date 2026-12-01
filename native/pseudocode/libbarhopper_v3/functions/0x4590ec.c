// rea decompile_all
// name: FUN_004590ec
// address: 0x4590ec
// body: available
// range: 0x4590ec-0x4591f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004590ec(long param_1,ulong *param_2)

{
  ulong *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  uVar6 = 0;
  uVar2 = 0;
  lVar5 = param_1 + 0x10;
  do {
    do {
      if (*param_2 <= (ulong)(&DAT_00148568)[uVar6]) {
        puVar1 = (ulong *)FUN_00459204(param_1,param_2,uVar2);
        lVar4 = (uVar6 << 0x20) + -0x100000000;
        for (lVar3 = (uVar6 & 0xffffffff) << 3; *(ulong *)(&DAT_00148560 + lVar3) <= *puVar1;
            lVar3 = lVar3 + 8) {
          lVar7 = lVar5;
          if ((*(ulong *)(param_1 + 8) & 1) != 0) {
            lVar7 = *(long *)(param_1 + 0x10);
          }
          if (*(long *)(lVar7 + lVar3) != 0) {
            puVar1 = (ulong *)FUN_00459220(param_1);
            *(undefined8 *)(lVar7 + lVar3) = 0;
          }
          lVar4 = lVar4 + 0x100000000;
        }
        if ((*(ulong *)(param_1 + 8) & 1) != 0) {
          lVar5 = *(long *)(param_1 + 0x10);
        }
        *(ulong **)(lVar5 + (lVar4 >> 0x1d)) = puVar1;
        return;
      }
      lVar3 = lVar5;
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        lVar3 = *(long *)(param_1 + 0x10);
      }
      lVar4 = uVar6 * 8;
      uVar6 = uVar6 + 1;
    } while (*(long *)(lVar3 + lVar4) == 0);
    uVar2 = FUN_004591f4(param_1);
    *(undefined8 *)(lVar3 + uVar6 * 8 + -8) = 0;
  } while( true );
}

