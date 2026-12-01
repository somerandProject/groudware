// rea decompile_all
// name: FUN_0042edc8
// address: 0x42edc8
// body: available
// range: 0x42edc8-0x42f06b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042edc8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  size_t sVar5;
  
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[0x1c] = param_3;
  param_1[0x1d] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x20) = 1;
  *param_1 = &PTR_FUN_00496c28;
  param_1[1] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = param_2;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  *(undefined8 *)((long)param_1 + 0x1a9) = 0;
  *(undefined8 *)((long)param_1 + 0x1a1) = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = param_1 + 0x3d;
  param_1[0x41] = param_4;
  *(undefined1 *)(param_1 + 0x42) = 1;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  param_1[0x40] = 0;
  *(undefined4 *)((long)param_1 + 0x214) = 0xffffffff;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = param_5;
  param_1[0x46] = param_6;
  param_1[0x47] = param_7;
  param_1[0x4c] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0xb] = &LAB_0042f144;
  pvVar3 = (void *)param_1[1];
  param_1[9] = FUN_0042f06c;
  param_1[10] = &LAB_0042f0d0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4e] = param_1 + 0x4f;
  param_1[7] = 0;
  param_1[8] = param_1;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
  param_1[0xf] = &LAB_0042f25c;
  param_1[0x10] = &LAB_0042f27c;
  param_1[0x12] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = &LAB_0042f294;
  if ((ulong)((param_1[3] - (long)pvVar3 >> 4) * 0x6db6db6db6db6db7) < 0x80) {
    sVar5 = param_1[2] - (long)pvVar3;
    pvVar2 = (void *)FUN_004855e0(0x3800);
    if (0 < (long)sVar5) {
      memcpy(pvVar2,pvVar3,sVar5);
    }
    param_1[1] = pvVar2;
    param_1[2] = (long)pvVar2 + sVar5;
    param_1[3] = (long)pvVar2 + 0x3800;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
  }
  pvVar3 = (void *)param_1[0x1d];
  if ((ulong)((param_1[0x1f] - (long)pvVar3 >> 4) * -0x71c71c71c71c71c7) < 0x80) {
    sVar5 = param_1[0x1e] - (long)pvVar3;
    pvVar2 = (void *)FUN_004855e0(0x4800);
    if (0 < (long)sVar5) {
      memcpy(pvVar2,pvVar3,sVar5);
    }
    param_1[0x1d] = pvVar2;
    param_1[0x1e] = (long)pvVar2 + sVar5;
    param_1[0x1f] = (long)pvVar2 + 0x4800;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
  }
  lVar4 = param_1[0x38];
  lVar1 = param_1[0x39];
  param_1[0xc] = &LAB_004333ec;
  param_1[0xd] = &LAB_0043340c;
  param_1[6] = &LAB_0043342c;
  param_1[0x18] = &LAB_0043344c;
  if (lVar4 != lVar1) {
    do {
      free(*(void **)(lVar4 + 8));
      free(*(void **)(lVar4 + 0x10));
      free(*(void **)(lVar4 + 0x18));
      lVar4 = lVar4 + 0x20;
    } while (lVar1 != lVar4);
    lVar4 = param_1[0x38];
  }
  param_1[0x39] = lVar4;
  return;
}

