// rea decompile_all
// name: FUN_002b9a30
// address: 0x2b9a30
// body: available
// range: 0x2b9a30-0x2b9bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002b9a30(int param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
            ulong param_7)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  
  if ((*(int *)(param_5 + 0x10) == 1) && (*(int *)(param_5 + 0x14) == 1)) {
    bVar2 = *(int *)(param_5 + 0x18) != 1;
    iVar7 = *(int *)(param_5 + 0xc);
  }
  else {
    bVar2 = true;
    iVar7 = *(int *)(param_5 + 0xc);
  }
  if ((((iVar7 == 1) && (*(int *)(param_5 + 4) == 1)) && (*(int *)(param_5 + 8) == 1)) &&
     ((lVar6 = *(long *)(param_6 + 0x10), *(int *)(lVar6 + 0xc) == 1 && (*(int *)(lVar6 + 8) == 1)))
     ) {
    bVar3 = *(int *)(lVar6 + 4) != 1;
  }
  else {
    bVar3 = true;
  }
  *(char *)(param_4 + 0x14) = param_1 == 1 & (bVar2 | bVar3);
  *(bool *)(param_4 + 0x15) = param_1 == 1;
  uVar4 = FUN_001b4a34();
  if ((((uVar4 & 1) == 0) || (param_7 >> 0x1e == 0)) || (*(char *)(param_4 + 0x14) == '\0')) {
    if (*(char *)(param_4 + 0x14) == '\0') {
      iVar7 = 0;
      cVar1 = *(char *)(param_4 + 0x15);
    }
    else {
      if ((*(int *)(param_4 + 0xc) == -1) &&
         (uVar5 = (**(code **)(param_2 + 0x30))(param_2,1), (int)uVar5 != 0)) {
        return uVar5;
      }
      iVar7 = 1;
      *(undefined4 *)(param_4 + 0x18) = 0;
      cVar1 = *(char *)(param_4 + 0x15);
    }
    if (cVar1 != '\0') {
      if ((*(int *)(param_4 + 0x10) == -1) &&
         (uVar5 = (**(code **)(param_2 + 0x30))(param_2,1), (int)uVar5 != 0)) {
        return uVar5;
      }
      *(int *)(param_4 + 0x1c) = iVar7;
      iVar7 = iVar7 + 1;
    }
  }
  else {
    *(undefined2 *)(param_4 + 0x14) = 0;
    *(undefined1 *)(param_4 + 0x16) = 1;
    iVar7 = 0;
  }
  free(*(void **)(param_3 + 0x18));
  uVar5 = FUN_00443298(iVar7);
  *(undefined8 *)(param_3 + 0x18) = uVar5;
  return 0;
}

