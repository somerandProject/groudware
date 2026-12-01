// rea decompile_all
// name: FUN_004348bc
// address: 0x4348bc
// body: available
// range: 0x4348bc-0x434a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004348bc(long *param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  void *__ptr;
  undefined8 local_48;
  
  *param_1 = 0;
  if (param_2 == 0) {
    param_2 = FUN_0043b394();
  }
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[1] = param_2;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined8 *)((long)param_1 + 0x31) = 0;
  *(undefined8 *)((long)param_1 + 0x29) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  param_1[0x16] = 0;
  param_1[0x15] = (long)(param_1 + 0x16);
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = (long)(param_1 + 0x27);
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x23] = (long)(param_1 + 0x24);
  plVar5 = param_1 + 0xd;
  if (((DAT_004af410 & 1) == 0) && (iVar2 = FUN_00488f74(&DAT_004af410), iVar2 != 0)) {
    FUN_0043c9f0(0,"Initialized TensorFlow Lite runtime.");
    DAT_004af408 = 1;
    FUN_004890d0(&DAT_004af410);
  }
  FUN_004350b0(plVar5,(param_1[0xe] - param_1[0xd] >> 3) + 1);
  uVar3 = FUN_004855e0(0x288);
  FUN_0042edc8(uVar3,param_1[1],param_1 + 8,plVar5,param_1 + 0x10,param_1 + 0x15,param_1 + 0x18);
  puVar1 = (undefined8 *)param_1[0xe];
  local_48 = uVar3;
  if (puVar1 < (undefined8 *)param_1[0xf]) {
    *puVar1 = uVar3;
    param_1[0xe] = (long)(puVar1 + 1);
  }
  else {
    FUN_004356e8(plVar5,&local_48);
  }
  *param_1 = *(long *)param_1[0xd] + 0x28;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  lVar4 = FUN_004855e0(0x18);
  FUN_0043c994();
  __ptr = (void *)param_1[0xc];
  param_1[0xc] = lVar4;
  if (__ptr != (void *)0x0) {
    plVar5 = *(long **)((long)__ptr + 0x10);
    *(undefined8 *)((long)__ptr + 0x10) = 0;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))();
    }
    free(__ptr);
    lVar4 = param_1[0xc];
  }
  param_1[0xb] = lVar4;
  return;
}

