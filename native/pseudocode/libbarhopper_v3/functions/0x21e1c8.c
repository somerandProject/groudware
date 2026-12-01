// rea decompile_all
// name: FUN_0021e1c8
// address: 0x21e1c8
// body: available
// range: 0x21e1c8-0x21e283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021e1c8(long param_1,int param_2,undefined8 param_3,uint *param_4)

{
  int iVar1;
  ulong uVar2;
  uint *puVar3;
  uint *puVar4;
  ulong uVar5;
  int local_54;
  
  local_54 = param_2;
  uVar2 = FUN_0021e284(param_1 + 0x240,param_4);
  if ((uVar2 & 1) != 0) {
    if ((char)param_4[1] == '\0') {
      puVar3 = *(uint **)(param_4 + 2);
    }
    else {
      puVar3 = param_4 + 2;
    }
    uVar2 = (ulong)*param_4 & 0xffffff;
    puVar4 = puVar3;
    if ((*param_4 & 0xffffff) != 0) {
      do {
        uVar5 = uVar2 >> 1;
        iVar1 = FUN_0022bf48(param_3,*(long *)(param_1 + 0x210) + (long)(int)puVar4[uVar5] * 0x18,
                             *(long *)(param_1 + 0x210) + (long)param_2 * 0x18);
        puVar3 = puVar4 + uVar5 + 1;
        uVar2 = uVar2 + (uVar2 >> 1 ^ 0xffffffffffffffff);
        if (-1 < iVar1) {
          puVar3 = puVar4;
          uVar2 = uVar5;
        }
        puVar4 = puVar3;
      } while (uVar2 != 0);
    }
    FUN_0022720c(param_4,puVar3,&local_54);
  }
  FUN_001c0b54();
  return;
}

