// rea decompile_all
// name: FUN_00209ad4
// address: 0x209ad4
// body: available
// range: 0x209ad4-0x209bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00209ad4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4,long param_5
            )

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint *puVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar2 = FUN_0020024c(*(undefined8 *)(param_4 + 0x58),*(undefined8 *)(param_5 + 0xb));
  if ((int)uVar2 == 2) {
LAB_00209b9c:
    uVar2 = 0;
  }
  else if ((int)uVar2 != 1) {
    if (*(long *)(*(long *)(param_4 + 0x58) + 8) != *(long *)(param_5 + 0xb)) {
      puVar6 = *(uint **)(*(long *)(param_4 + 0x58) + 0x10);
      lVar5 = 0;
      uVar7 = 0xffffffffffffffff;
      do {
        uVar7 = uVar7 + 1;
        if (((ulong)*puVar6 & 0xffffff) <= uVar7) goto LAB_00209b9c;
        puVar4 = puVar6 + 2;
        if ((char)puVar6[1] == '\0') {
          puVar4 = *(uint **)(puVar6 + 2);
        }
        lVar1 = (long)puVar4 + lVar5;
        uVar3 = FUN_0020c8dc(param_4,lVar1,param_5);
        if ((uVar3 & 1) != 0) break;
        lVar5 = lVar5 + 0x10;
        local_58 = FUN_001f492c(param_5);
        uStack_50 = param_2;
        local_48 = param_3;
        uVar3 = FUN_0020c630(param_4,lVar1,&local_58);
      } while ((uVar3 & 1) == 0);
    }
    uVar2 = 1;
  }
  return uVar2;
}

