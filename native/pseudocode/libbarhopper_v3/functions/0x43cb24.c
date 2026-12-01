// rea decompile_all
// name: FUN_0043cb24
// address: 0x43cb24
// body: available
// range: 0x43cb24-0x43cc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043cb24(long param_1,undefined8 param_2,ulong param_3,long param_4,undefined4 param_5,
            int param_6,int param_7,long *param_8)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  
  if (*(ulong *)(param_1 + 8) < param_3) {
    FUN_0043d230("%s:%d %s was not true.",param_1,param_2,
                 "third_party/tensorflow/lite/simple_memory_arena.cc",0x2f,
                 "alignment <= arena_alignment_");
    uVar2 = 1;
  }
  else {
    *(undefined4 *)(param_8 + 2) = param_5;
    *(int *)((long)param_8 + 0x14) = param_6;
    *(int *)(param_8 + 3) = param_7;
    param_8[1] = param_4;
    if (param_4 == 0) {
      uVar2 = 0;
      *param_8 = 0;
    }
    else {
      puVar7 = *(ulong **)(param_1 + 0x30);
      uVar8 = 0xffffffffffffffff;
      uVar3 = 0;
      lVar6 = -1;
      while( true ) {
        uVar1 = 0;
        if (param_3 != 0) {
          uVar1 = uVar3 / param_3;
        }
        if (*(ulong **)(param_1 + 0x38) == puVar7) break;
        uVar4 = uVar3;
        lVar5 = lVar6;
        if ((param_6 <= (int)puVar7[3]) && (*(int *)((long)puVar7 + 0x14) <= param_7)) {
          lVar9 = uVar3 - uVar1 * param_3;
          uVar1 = *puVar7;
          lVar5 = 0;
          if (lVar9 != 0) {
            lVar5 = param_3 - lVar9;
          }
          lVar5 = lVar5 + uVar3;
          uVar4 = uVar1 - uVar3;
          if (uVar1 < (ulong)(lVar5 + param_4) || uVar8 <= uVar1 - lVar5) {
            lVar5 = lVar6;
            uVar4 = uVar8;
          }
          uVar8 = uVar4;
          uVar4 = puVar7[1] + uVar1;
          if (puVar7[1] + uVar1 <= uVar3) {
            uVar4 = uVar3;
          }
        }
        puVar7 = puVar7 + 4;
        uVar3 = uVar4;
        lVar6 = lVar5;
      }
      if (lVar6 == -1) {
        lVar5 = uVar3 - uVar1 * param_3;
        lVar6 = 0;
        if (lVar5 != 0) {
          lVar6 = param_3 - lVar5;
        }
        lVar6 = lVar6 + uVar3;
      }
      uVar8 = lVar6 + param_4;
      if ((ulong)(lVar6 + param_4) <= *(ulong *)(param_1 + 0x10)) {
        uVar8 = *(ulong *)(param_1 + 0x10);
      }
      *(ulong *)(param_1 + 0x10) = uVar8;
      *param_8 = lVar6;
      uVar2 = thunk_FUN_0043d044(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                                 param_8);
      FUN_0043cc7c((undefined8 *)(param_1 + 0x30),uVar2,param_8);
      uVar2 = 0;
    }
  }
  return uVar2;
}

