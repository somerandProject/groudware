// rea decompile_all
// name: FUN_001de698
// address: 0x1de698
// body: available
// range: 0x1de698-0x1de80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001de698(int param_1,long param_2)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  uint local_68;
  uint local_64;
  uint local_60 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar4 = param_1 - 1;
  if (uVar4 < 0x28) {
    FUN_001de408(param_2);
    *(int *)(param_2 + 0x30) = param_1;
    for (lVar8 = 0; lVar8 != 7; lVar8 = lVar8 + 1) {
      local_60[0] = (uint)(byte)(&DAT_00141950)[lVar8 + ((ulong)uVar4 * 8 - (ulong)uVar4)];
      if (local_60[0] == 0) break;
      FUN_001bc3bc(param_2,local_60);
    }
    uVar5 = param_1 * 4 - 4;
    for (lVar8 = 0; lVar8 != 0x14; lVar8 = lVar8 + 5) {
      pbVar1 = &DAT_00141a6a +
               lVar8 + (-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2) +
                       (long)(int)uVar5;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      local_64 = (uint)*pbVar1;
      local_60[0] = (uint)pbVar1[-2];
      local_68 = (uint)pbVar1[-1];
      FUN_001ae3fc(&local_58,&local_68);
      if (pbVar1[1] != 0) {
        local_64 = (uint)pbVar1[2];
        local_68 = (uint)pbVar1[1];
        FUN_001ae3fc(&local_58,&local_68);
      }
      FUN_001de8a4(param_2 + 0x18,local_60);
      FUN_001ab3e8(&local_58);
    }
    piVar6 = *(int **)(param_2 + 0x18);
    lVar8 = 0;
    iVar3 = *piVar6;
    for (uVar7 = 0; uVar7 < (ulong)(*(long *)(piVar6 + 4) - *(long *)(piVar6 + 2) >> 3);
        uVar7 = uVar7 + 1) {
      piVar2 = (int *)(*(long *)(piVar6 + 2) + lVar8);
      lVar8 = lVar8 + 8;
      *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + (piVar2[1] + iVar3) * *piVar2;
    }
  }
  return uVar4 < 0x28;
}

