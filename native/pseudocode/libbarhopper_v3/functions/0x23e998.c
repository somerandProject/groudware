// rea decompile_all
// name: FUN_0023e998
// address: 0x23e998
// body: available
// range: 0x23e998-0x23eb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23eb0c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023e998(undefined **param_1,uint param_2,undefined8 param_3)

{
  uint uVar1;
  size_t __n;
  long lVar2;
  void *__src;
  undefined1 *puVar3;
  void *__dest;
  long lVar4;
  undefined1 auStack_100 [16];
  byte local_f0 [8];
  uint local_e8;
  undefined4 uStack_e4;
  void *pvStack_e0;
  byte local_d8 [8];
  uint local_d0;
  long local_58;
  undefined1 *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_1 != &PTR_LAB_00495548) {
    FUN_0023f590(local_d8);
    uVar1 = (uint)(local_d8[0] >> 1);
    if ((local_d8[0] & 1) != 0) {
      uVar1 = local_d0;
    }
    FUN_00485e08(local_d8);
    lVar4 = (long)(int)(uVar1 + (((uint)LZCOUNT(param_2 | 1) ^ 0x1f) * 9 + 0x49 >> 6) +
                        (((uint)LZCOUNT(uVar1 | 1) ^ 0x1f) * 9 + 0x49 >> 6) + 2);
    local_58 = lVar4;
    local_50 = (undefined1 *)FUN_0023f24c(local_d8);
    *local_50 = 8;
    puVar3 = (undefined1 *)thunk_FUN_0044f398(local_50 + 1,param_2);
    *puVar3 = 0x12;
    FUN_0023f590(local_f0,param_1);
    uVar1 = (uint)(local_f0[0] >> 1);
    if ((local_f0[0] & 1) != 0) {
      uVar1 = local_e8;
    }
    __dest = (void *)thunk_FUN_0044f398(puVar3 + 1,uVar1);
    __n = (ulong)(local_f0[0] >> 1);
    __src = (void *)((ulong)local_f0 | 1);
    if ((local_f0[0] & 1) != 0) {
      __n = CONCAT44(uStack_e4,local_e8);
      __src = pvStack_e0;
    }
    memcpy(__dest,__src,__n);
    FUN_0023eb10(auStack_100,local_50,lVar4);
    FUN_00455fa8(param_3,"type.googleapis.com/util.ErrorSpacePayload",0x2a,auStack_100);
    FUN_0023f318();
    FUN_00485e08(local_f0);
    FUN_0023f264(local_d8);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

