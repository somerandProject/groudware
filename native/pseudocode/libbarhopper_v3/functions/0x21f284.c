// rea decompile_all
// name: FUN_0021f284
// address: 0x21f284
// body: available
// range: 0x21f284-0x21f3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21f3f4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021f284(long param_1,undefined8 param_2,long *param_3,long *param_4,undefined8 param_5)

{
  long lVar1;
  ulong uVar2;
  long extraout_x9;
  long extraout_x9_00;
  undefined1 auStack_2d0 [384];
  undefined4 local_150;
  undefined1 local_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined1 auStack_100 [32];
  undefined8 local_e0;
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [56];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*(long *)(param_1 + 200) != *(long *)(param_1 + 0xd0)) &&
     (uVar2 = FUN_0021f504(param_1 + 0x240), (uVar2 & 1) != 0)) {
    local_118 = 0;
    uStack_110 = 0;
    local_108 = 0;
    local_130 = 0;
    uStack_128 = 0;
    local_120 = 0;
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    FUN_0021f59c(uVar2,param_3,param_4,&local_118,&local_130,&local_148);
    if (param_3[1] != *param_3) {
      do {
        FUN_00229480();
      } while (extraout_x9 != 0);
    }
    if (param_4[1] != *param_4) {
      do {
        FUN_00229480();
      } while (extraout_x9_00 != 0);
    }
    local_150 = 0x2010200;
    local_14c = 1;
    local_e0 = 0;
    FUN_0020e998(auStack_d0,&local_150,param_1 + 0x210,&local_118,&local_130,param_5,0,0,auStack_100
                );
    FUN_001bf964(auStack_100);
    FUN_0021f8c8(auStack_2d0,param_1,auStack_d0,&local_148,param_2,param_3,param_4,param_5);
    FUN_0021f6d4(auStack_2d0);
    FUN_0021f86c(auStack_2d0);
    FUN_001bf964(auStack_90);
    FUN_001ab3e8(&local_148);
    FUN_001ab3e8(&local_130);
    FUN_001ab3e8(&local_118);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001dd318();
  return;
}

