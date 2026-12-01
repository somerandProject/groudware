// rea decompile_all
// name: FUN_002b0b14
// address: 0x2b0b14
// body: available
// range: 0x2b0b14-0x2b0cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b0cb0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b0b14(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long lVar1;
  ulong *puVar2;
  char cVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 local_1e0;
  ulong uStack_1d8;
  undefined4 local_1d0;
  bool local_1cc;
  undefined3 uStack_1cb;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  ulong uStack_1b8;
  undefined4 local_1b0;
  bool local_1ac;
  undefined3 uStack_1ab;
  undefined8 uStack_1a8;
  undefined1 auStack_198 [8];
  undefined8 local_190;
  undefined8 local_188;
  undefined7 uStack_180;
  undefined4 local_179;
  undefined8 local_170;
  undefined5 uStack_168;
  undefined3 local_163;
  undefined5 uStack_160;
  undefined4 local_158;
  undefined1 local_154;
  undefined2 local_150;
  undefined1 local_14e;
  undefined8 local_148;
  undefined5 uStack_140;
  undefined3 local_13b;
  undefined5 uStack_138;
  undefined4 local_130;
  undefined1 local_12c;
  undefined2 local_128;
  undefined1 local_126;
  undefined8 local_120;
  undefined5 uStack_118;
  undefined3 local_113;
  undefined5 uStack_110;
  undefined4 local_108;
  undefined1 local_104;
  undefined2 local_100;
  undefined1 local_fe;
  undefined7 local_f8;
  undefined4 uStack_f1;
  undefined8 local_e8;
  undefined6 uStack_e0;
  undefined2 local_da;
  undefined6 uStack_d8;
  undefined2 local_d2;
  undefined4 local_d0;
  undefined2 local_c8;
  undefined1 local_c6;
  undefined7 local_c0;
  undefined4 uStack_b9;
  undefined8 local_b0;
  undefined6 uStack_a8;
  undefined2 local_a2;
  undefined6 uStack_a0;
  undefined2 local_9a;
  undefined4 local_98;
  undefined2 local_90;
  long local_58;
  
  puVar4 = &local_1e0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_003d6f48(param_4);
  local_158 = 0;
  local_154 = 0;
  local_170 = 0;
  uStack_168 = 0;
  local_163 = 0;
  uStack_160 = 0;
  local_150 = 0;
  local_14e = 0;
  local_130 = 0;
  local_12c = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_13b = 0;
  uStack_138 = 0;
  local_128 = 0;
  local_126 = 0;
  local_108 = 0;
  local_104 = 0;
  local_120 = 0;
  uStack_118 = 0;
  local_113 = 0;
  uStack_110 = 0;
  local_100 = 0;
  local_fe = 0;
  local_f8 = 0;
  uStack_f1 = 0;
  uStack_d8 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_da = 0;
  local_188 = 0;
  uStack_180 = 0;
  local_179 = 0;
  local_190 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c6 = 0;
  local_d2 = 0x101;
  local_c0 = 0;
  uStack_b9 = 0;
  uStack_a0 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a2 = 0;
  local_9a = 0x101;
  local_98 = 0;
  local_90 = 0;
  local_1e0 = *param_1;
  uStack_1c8 = param_1[3];
  uVar5 = param_1[2];
  uStack_1d8 = (ulong)param_1[1] >> 0x20 | param_1[1] << 0x20;
  uStack_1cb = (undefined3)(uVar5 >> 0x28);
  _local_1d0 = CONCAT14((uVar5 & 0xff00000000) == 0,(int)uVar5);
  cVar3 = *(char *)(param_3 + 0x26);
  if (*(char *)((long)param_5 + 0x14) != '\0') {
    puVar2 = param_5 + 1;
    local_1c0 = *param_5;
    uStack_1a8 = param_5[3];
    uVar5 = param_5[2];
    param_5 = &local_1c0;
    cVar3 = cVar3 != '\x01';
    uStack_1b8 = *puVar2 >> 0x20 | *puVar2 << 0x20;
    uStack_1ab = (undefined3)(uVar5 >> 0x28);
    _local_1b0 = CONCAT14((uVar5 & 0xff00000000) == 0,(int)uVar5);
    puVar4 = param_2;
    param_2 = &local_1e0;
  }
  FUN_002b0cb4(puVar4,param_2,param_5,param_3,cVar3,param_4,auStack_198);
  FUN_003cd6f0(param_4,auStack_198);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

