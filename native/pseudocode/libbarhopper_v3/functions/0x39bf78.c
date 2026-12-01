// rea decompile_all
// name: FUN_0039bf78
// address: 0x39bf78
// body: available
// range: 0x39bf78-0x39c13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39c124 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039bf78(long param_1,int param_2,long param_3,long param_4,undefined8 *param_5)

{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  void *__ptr;
  size_t sVar6;
  size_t __n;
  uint *__src;
  undefined8 local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (param_3 == 0) {
LAB_0039c0a8:
    uVar5 = 0;
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
    __src = *(uint **)(param_3 + 0x10) + 1;
    uVar1 = **(uint **)(param_3 + 0x10);
    if ((int)uVar1 < 6) {
      memcpy(&local_70,__src,(long)(int)uVar1 << 2);
      pvVar3 = local_70;
      if (uVar1 == 2) {
        uVar4 = local_70._4_4_;
        __n = (long)(int)local_70 << 2;
        sVar6 = __n;
        if ((ulong)(long)(int)local_70 >> 0x3e != 0) {
          sVar6 = 0xffffffffffffffff;
        }
        uVar5 = thunk_FUN_004855e0(sVar6);
        __ptr = (void *)*param_5;
        *param_5 = uVar5;
        if (__ptr != (void *)0x0) {
          free(__ptr);
        }
        if (param_4 == 0) {
          memset((void *)*param_5,0,__n);
        }
        else {
          memcpy((void *)*param_5,*(void **)(param_4 + 8),__n);
        }
        if (param_2 != 0) {
          thunk_FUN_003c5830(*(undefined8 *)(param_3 + 8),param_2,(ulong)pvVar3 & 0xffffffff,uVar4,
                             *param_5);
        }
        goto LAB_0039c0a8;
      }
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/unidirectional_sequence_lstm.cc",0x2b6,
                 "weight_shape.DimensionsCount()",&DAT_001300c6,uVar1,2);
    }
    else {
      sVar6 = (ulong)uVar1 << 2;
      local_70 = (void *)thunk_FUN_004855e0(sVar6);
      memcpy(local_70,__src,sVar6);
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/unidirectional_sequence_lstm.cc",0x2b6,
                 "weight_shape.DimensionsCount()",&DAT_001300c6,(ulong)uVar1,2);
      if (local_70 != (void *)0x0) {
        free(local_70);
      }
    }
    uVar5 = 1;
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

