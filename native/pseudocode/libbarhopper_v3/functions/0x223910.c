// rea decompile_all
// name: FUN_00223910
// address: 0x223910
// body: available
// range: 0x223910-0x2239e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00223910(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  FUN_00223518(param_1,param_1 + 3,param_1 + 6,param_3);
  lVar7 = 0;
  puVar3 = param_1 + 9;
  puVar5 = param_1 + 6;
  do {
    puVar4 = puVar3;
    if (puVar4 == param_2) {
      return;
    }
    uVar2 = FUN_001fc378(puVar4,puVar5);
    if ((uVar2 & 1) != 0) {
      local_40 = puVar4[2];
      uStack_48 = puVar4[1];
      local_50 = *puVar4;
      lVar1 = lVar7;
      do {
        lVar6 = lVar1;
        *(undefined8 *)((long)param_1 + lVar6 + 0x50) =
             *(undefined8 *)((long)param_1 + lVar6 + 0x38);
        *(undefined8 *)((long)param_1 + lVar6 + 0x48) =
             *(undefined8 *)((long)param_1 + lVar6 + 0x30);
        *(undefined8 *)((long)param_1 + lVar6 + 0x58) =
             *(undefined8 *)((long)param_1 + lVar6 + 0x40);
        if (lVar6 == -0x30) {
          puVar3 = param_1;
          goto LAB_002239b0;
        }
        uVar2 = FUN_001fc378(&local_50,(long)param_1 + lVar6 + 0x18);
        lVar1 = lVar6 + -0x18;
      } while ((uVar2 & 1) != 0);
      puVar3 = (undefined8 *)((long)param_1 + lVar6 + 0x30);
LAB_002239b0:
      puVar3[2] = local_40;
      puVar3[1] = uStack_48;
      *puVar3 = local_50;
    }
    lVar7 = lVar7 + 0x18;
    puVar3 = puVar4 + 3;
    puVar5 = puVar4;
  } while( true );
}

