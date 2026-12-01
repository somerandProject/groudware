// rea decompile_all
// name: FUN_004314c0
// address: 0x4314c0
// body: available
// range: 0x4314c0-0x43165f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004314c0(long param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  void *__ptr;
  char *pcVar3;
  code *pcVar4;
  int *piVar5;
  long lVar6;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_38;
  
  if (4 < param_2[8] - 2) {
    free(param_3);
    FUN_00430740(param_1,"Attempting to resize a fixed-size tensor.");
    return 1;
  }
  iVar2 = FUN_004431d4(*(undefined8 *)(param_2 + 4),param_3);
  *(byte *)(param_1 + 0x1f8) = *(byte *)(param_1 + 0x1f8) | iVar2 == 0;
  uVar1 = *param_2;
  if ((uVar1 < 0x10) && ((1 << (ulong)(uVar1 & 0x1f) & 0xc020U) != 0)) {
    __ptr = *(void **)(param_2 + 4);
joined_r0x00431534:
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    *(int **)(param_2 + 4) = param_3;
    if ((param_2[8] & 0xfffffffe) == 2) {
      param_2[2] = 0;
      param_2[3] = 0;
      return 0;
    }
    return 0;
  }
  lVar6 = (long)*param_3;
  local_38 = 1;
  if (*param_3 == 0) {
LAB_004315f0:
    local_48 = 0;
    iVar2 = FUN_0043d4f4(param_1 + 0x28,uVar1,&local_48);
    if (iVar2 != 0) goto LAB_0043160c;
    iVar2 = FUN_0043d93c(local_48,local_38,&local_50);
    if (iVar2 == 0) {
      FUN_00443690(local_50,param_2);
      *(undefined8 *)(param_2 + 10) = local_50;
      __ptr = *(void **)(param_2 + 4);
      goto joined_r0x00431534;
    }
    pcVar4 = *(code **)(param_1 + 0x50);
    pcVar3 = 
    "third_party/tensorflow/lite/core/subgraph.cc BytesRequired number of bytes overflowed.\n";
  }
  else {
    iVar2 = FUN_0043d93c(1,(long)param_3[1],&local_38);
    if (iVar2 == 0) {
      piVar5 = param_3 + 2;
      do {
        lVar6 = lVar6 + -1;
        if (lVar6 == 0) goto LAB_004315f0;
        iVar2 = FUN_0043d93c(local_38,(long)*piVar5,&local_38);
        piVar5 = piVar5 + 1;
      } while (iVar2 == 0);
    }
    pcVar4 = *(code **)(param_1 + 0x50);
    pcVar3 = 
    "third_party/tensorflow/lite/core/subgraph.cc BytesRequired number of elements overflowed.\n";
  }
  (*pcVar4)(param_1 + 0x28,pcVar3);
LAB_0043160c:
  free(param_3);
  return 1;
}

