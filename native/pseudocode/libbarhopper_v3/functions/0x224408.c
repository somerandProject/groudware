// rea decompile_all
// name: FUN_00224408
// address: 0x224408
// body: available
// range: 0x224408-0x22456f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00224408(long *param_1,uint param_2,long param_3,undefined8 param_4)

{
  char cVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  
  lVar7 = (long)(int)param_2;
  FUN_002246ec(param_3,*(undefined1 *)(param_3 + 10),lVar7,0,param_3,param_4);
  iVar5 = (int)(lVar7 + -1);
  lVar2 = *param_1 + (ulong)*(byte *)(param_1 + 1) * 0x28;
  uVar13 = *(undefined8 *)(lVar2 + 0x18);
  uVar11 = *(undefined8 *)(lVar2 + 0x10);
  uVar9 = *(undefined8 *)(lVar2 + 0x28);
  uVar8 = *(undefined8 *)(lVar2 + 0x20);
  lVar3 = param_3 + (long)iVar5 * 0x28;
  *(undefined8 *)(lVar3 + 0x30) = *(undefined8 *)(lVar2 + 0x30);
  *(undefined8 *)(lVar3 + 0x18) = uVar13;
  *(undefined8 *)(lVar3 + 0x10) = uVar11;
  *(undefined8 *)(lVar3 + 0x28) = uVar9;
  *(undefined8 *)(lVar3 + 0x20) = uVar8;
  FUN_00223f8c(param_3,(long)iVar5,0,(ulong)*(byte *)((long)param_1 + 10) - (lVar7 + -1),param_1,
               param_4);
  iVar5 = *(byte *)((long)param_1 + 10) - param_2;
  lVar14 = param_1[(long)iVar5 * 5 + 3];
  lVar12 = param_1[(long)iVar5 * 5 + 2];
  lVar10 = param_1[(long)iVar5 * 5 + 5];
  lVar3 = param_1[(long)iVar5 * 5 + 4];
  lVar2 = *param_1 + (ulong)*(byte *)(param_1 + 1) * 0x28;
  *(long *)(lVar2 + 0x30) = param_1[(long)iVar5 * 5 + 6];
  *(long *)(lVar2 + 0x18) = lVar14;
  *(long *)(lVar2 + 0x10) = lVar12;
  *(long *)(lVar2 + 0x28) = lVar10;
  *(long *)(lVar2 + 0x20) = lVar3;
  cVar1 = (char)param_2;
  if (*(char *)((long)param_1 + 0xb) == '\0') {
    uVar4 = (ulong)*(byte *)(param_3 + 10);
    do {
      plVar6 = *(long **)(param_3 + 0x100 + (uVar4 & 0xffffffff) * 8);
      *(long **)(param_3 + lVar7 * 8 + 0x100 + uVar4 * 8) = plVar6;
      *(char *)(plVar6 + 1) = cVar1 + (char)uVar4;
      *plVar6 = param_3;
      uVar4 = uVar4 - 1;
    } while (-1 < (long)uVar4);
    for (lVar2 = 0; (ulong)((param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU)) + 1) - 1 != lVar2;
        lVar2 = lVar2 + 1) {
      plVar6 = (long *)param_1[(long)(int)((1 - param_2) + (int)lVar2 +
                                          (uint)*(byte *)((long)param_1 + 10)) + 0x20];
      *(long **)(param_3 + lVar2 * 8 + 0x100) = plVar6;
      *(char *)(plVar6 + 1) = (char)lVar2;
      *plVar6 = param_3;
    }
  }
  *(char *)((long)param_1 + 10) = *(char *)((long)param_1 + 10) - cVar1;
  *(char *)(param_3 + 10) = *(char *)(param_3 + 10) + cVar1;
  return;
}

