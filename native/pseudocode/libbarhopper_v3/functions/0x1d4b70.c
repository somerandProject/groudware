// rea decompile_all
// name: FUN_001d4b70
// address: 0x1d4b70
// body: available
// range: 0x1d4b70-0x1d4caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d4b70(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *extraout_x8;
  undefined4 *extraout_x8_00;
  undefined4 extraout_w9;
  undefined4 extraout_w9_00;
  long *plVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined1 local_68 [4];
  uint local_64;
  
  if (*param_1 < param_4 - param_3) {
    FUN_001d4cb0(param_1,param_3,param_4,&local_64,local_68);
    plVar3 = (long *)(param_1 + 0xe);
    lVar6 = *plVar3;
    lVar7 = *(long *)(param_1 + 0x10);
    iVar2 = FUN_001d4e18(param_1,param_3,param_4,local_64,local_68[0]);
    if (iVar2 == param_3 || iVar2 == param_4) {
      FUN_001d53f0(*plVar3);
      *extraout_x8 = extraout_w9;
      iVar4 = param_3;
      puVar1 = extraout_x8;
    }
    else {
      uVar5 = (ulong)(lVar7 - lVar6) >> 3;
      FUN_001d4b44(plVar3,(lVar7 - lVar6) * 0x20000000 + 0x200000000 >> 0x20);
      iVar4 = (int)uVar5;
      FUN_001d4b70(param_1,uVar5 & 0xffffffff,param_3,iVar2);
      FUN_001d4b70(param_1,iVar4 + 1,iVar2,param_4);
      puVar1 = (undefined4 *)(*(long *)(param_1 + 0xe) + (long)param_2 * 8);
      *(char *)((long)puVar1 + 2) = (char)(local_64 >> 0xf);
      *(short *)puVar1 = (short)(local_64 << 1);
      *(undefined1 *)((long)puVar1 + 3) = local_68[0];
    }
    puVar1[1] = iVar4;
  }
  else {
    FUN_001d53f0(*(undefined8 *)(param_1 + 0xe));
    *extraout_x8_00 = extraout_w9_00;
    extraout_x8_00[1] = param_3;
  }
  return;
}

