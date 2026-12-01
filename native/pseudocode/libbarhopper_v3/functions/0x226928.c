// rea decompile_all
// name: FUN_00226928
// address: 0x226928
// body: available
// range: 0x226928-0x226a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00226928(int *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  ulong uVar5;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  
  uVar5 = (ulong)param_2;
  uVar1 = FUN_002037c8();
  if (uVar1 < param_2) {
    if (2 < param_2) {
      uVar5 = FUN_001ab8ec((ulong)param_2 << 2,0);
      uVar5 = uVar5 >> 2;
    }
    FUN_00226a40(param_1,uVar5);
    if ((param_2 < 3) && ((char)param_1[1] == '\0')) {
      *(undefined1 *)(param_1 + 1) = 1;
    }
    else if ((char)param_1[1] == '\0') {
      uVar2 = FUN_002037c8(param_1);
      pvVar3 = (void *)FUN_001b1540(auStack_30,uVar2);
      if ((char)param_1[1] == '\0') {
        piVar4 = *(int **)(param_1 + 2);
      }
      else {
        piVar4 = param_1 + 2;
      }
      memcpy(pvVar3,piVar4,(ulong)uVar1 << 2);
      if ((char)param_1[1] == '\0') {
        piVar4 = *(int **)(param_1 + 2);
      }
      else {
        piVar4 = param_1 + 2;
      }
      free(piVar4);
      *(undefined1 *)(param_1 + 1) = 0;
      *(void **)(param_1 + 2) = pvVar3;
    }
    else if (2 < param_2) {
      uVar2 = FUN_002037c8(param_1);
      pvVar3 = (void *)FUN_001b1540(auStack_28,uVar2);
      memcpy(pvVar3,param_1 + 2,(ulong)(uint)(*param_1 << 2) & 0x3fffffc);
      *(undefined1 *)(param_1 + 1) = 0;
      *(void **)(param_1 + 2) = pvVar3;
    }
  }
  return;
}

