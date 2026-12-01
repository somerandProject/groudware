// rea decompile_all
// name: FUN_001cc660
// address: 0x1cc660
// body: available
// range: 0x1cc660-0x1cc757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001cc660(undefined8 param_1,int param_2,undefined8 *param_3)

{
  int *piVar1;
  int *piVar2;
  ulong uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auStack_28 [8];
  
  lVar10 = 0;
  while( true ) {
    if (lVar10 == 0x3c0) {
      return 0;
    }
    if ((*(int *)((long)&DAT_0013b8a4 + lVar10) == param_2) &&
       (*(int *)((long)&DAT_0013b8a8 + lVar10) == (int)param_1)) break;
    lVar10 = lVar10 + 0x20;
  }
  uVar5 = *(undefined4 *)(&UNK_0013b8b4 + lVar10);
  *param_3 = *(undefined8 *)(&UNK_0013b8ac + lVar10);
  *(undefined4 *)((long)param_3 + 0xc) = uVar5;
  uVar6 = FUN_001cc758(*(undefined8 *)(&UNK_0013b8b8 + lVar10),param_1,auStack_28);
  if ((int)lVar10 == 0x2e0) {
    FUN_001cc758(0x9b00000002,uVar6,auStack_28);
  }
  lVar10 = param_3[2];
  iVar7 = 0;
  *(undefined4 *)(param_3 + 1) = 0;
  uVar9 = param_3[3] - lVar10;
  uVar3 = uVar9;
  if ((long)uVar9 < 0) {
    uVar3 = 0xffffffffffffffff;
  }
  uVar8 = lVar10 - param_3[3];
  if (0 < (long)uVar3) {
    uVar3 = 1;
  }
  if ((long)uVar8 <= (long)uVar9) {
    uVar8 = uVar9;
  }
  piVar2 = (int *)(lVar10 + 4);
  for (lVar10 = uVar3 * (uVar8 >> 3); lVar10 != 0; lVar10 = lVar10 + -1) {
    piVar1 = piVar2 + -1;
    iVar4 = *piVar2;
    piVar2 = piVar2 + 2;
    iVar7 = iVar7 + (*(int *)((long)param_3 + 0xc) + iVar4) * *piVar1;
    *(int *)(param_3 + 1) = iVar7;
  }
  return 1;
}

