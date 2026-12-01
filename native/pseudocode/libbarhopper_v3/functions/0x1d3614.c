// rea decompile_all
// name: FUN_001d3614
// address: 0x1d3614
// body: available
// range: 0x1d3614-0x1d374f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001d3614(char *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined8 *puVar1;
  char *pcVar2;
  int *piVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 local_78;
  undefined8 uStack_70;
  int local_68;
  
  lVar4 = FUN_004855e0(0x28);
  pcVar2 = param_1 + 8;
  if (*param_1 != '\0') {
    pcVar2 = param_1 + 4;
  }
  FUN_001d5d50(lVar4,*(undefined4 *)pcVar2,param_3 & 1);
  lVar7 = 0;
  uVar6 = 0;
  while( true ) {
    piVar3 = (int *)(param_1 + 8);
    if (*param_1 != '\0') {
      piVar3 = (int *)(param_1 + 4);
    }
    if ((long)*piVar3 <= (long)uVar6) break;
    local_78 = 0xffffffffffffffff;
    uStack_70 = 0xffffffffffffffff;
    local_68 = -1;
    uVar5 = FUN_001d3750(param_1,param_3 & 1,param_2,uVar6 & 0xffffffff,param_4,param_5,&local_78);
    if ((uVar5 & 1) != 0) {
      if (uStack_70._4_4_ != -1) {
        uStack_70 = CONCAT44(uStack_70._4_4_,local_68 / 3 + (uStack_70._4_4_ / 0x1e) * 3);
      }
      puVar1 = (undefined8 *)(*(long *)(lVar4 + 8) + lVar7);
      *(int *)(puVar1 + 2) = local_68;
      puVar1[1] = uStack_70;
      *puVar1 = local_78;
      puVar1 = &local_78;
      if ((param_3 & 1) == 0) {
        puVar1 = (undefined8 *)((ulong)&local_78 | 4);
      }
      param_2 = *(undefined4 *)puVar1;
    }
    uVar6 = uVar6 + 1;
    lVar7 = lVar7 + 0x14;
  }
  return lVar4;
}

