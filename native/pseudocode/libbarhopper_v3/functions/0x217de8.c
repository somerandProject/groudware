// rea decompile_all
// name: FUN_00217de8
// address: 0x217de8
// body: available
// range: 0x217de8-0x217f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00217de8(long *param_1,uint param_2,long param_3,undefined8 param_4)

{
  undefined4 uVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  
  FUN_00218148(param_3,*(undefined1 *)(param_3 + 10),(long)(int)param_2,0,param_3,param_4);
  lVar6 = (long)(int)param_2 + -1;
  iVar5 = (int)lVar6;
  lVar3 = *param_1 + (ulong)*(byte *)(param_1 + 1) * 0xc;
  uVar1 = *(undefined4 *)(lVar3 + 0x14);
  lVar7 = param_3 + (long)iVar5 * 0xc;
  *(undefined8 *)(lVar7 + 0xc) = *(undefined8 *)(lVar3 + 0xc);
  *(undefined4 *)(lVar7 + 0x14) = uVar1;
  FUN_002176dc(param_3,(long)iVar5,0,(ulong)*(byte *)((long)param_1 + 10) - lVar6,param_1,param_4);
  iVar5 = *(byte *)((long)param_1 + 10) - param_2;
  uVar4 = *(undefined8 *)((long)param_1 + (long)iVar5 * 0xc + 0xc);
  lVar3 = *param_1 + (ulong)*(byte *)(param_1 + 1) * 0xc;
  *(undefined4 *)(lVar3 + 0x14) = *(undefined4 *)((long)param_1 + (long)iVar5 * 0xc + 0x14);
  *(undefined8 *)(lVar3 + 0xc) = uVar4;
  if (*(char *)((long)param_1 + 0xb) == '\0') {
    uVar8 = (uint)*(byte *)(param_3 + 10);
    do {
      lVar3 = FUN_002176a4(param_3);
      FUN_00217f9c(param_3,param_2 + uVar8,*(undefined8 *)(lVar3 + (ulong)uVar8 * 8));
      FUN_00218110(param_3);
      uVar8 = uVar8 - 1;
    } while (-1 < (int)uVar8);
    iVar5 = 1;
    iVar9 = -param_2;
    for (uVar8 = param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU); uVar8 != 0; uVar8 = uVar8 - 1) {
      iVar9 = iVar9 + 1;
      bVar2 = *(byte *)((long)param_1 + 10);
      lVar3 = FUN_002176a4(param_1);
      FUN_00217f9c(param_3,iVar5 + -1,*(undefined8 *)(lVar3 + (long)(int)(iVar9 + (uint)bVar2) * 8))
      ;
      FUN_00218110(param_1);
      iVar5 = iVar5 + 1;
    }
  }
  *(char *)((long)param_1 + 10) = *(char *)((long)param_1 + 10) - (char)param_2;
  *(char *)(param_3 + 10) = *(char *)(param_3 + 10) + (char)param_2;
  return;
}

