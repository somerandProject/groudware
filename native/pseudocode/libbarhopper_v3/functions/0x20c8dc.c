// rea decompile_all
// name: FUN_0020c8dc
// address: 0x20c8dc
// body: available
// range: 0x20c8dc-0x20ca53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020c8dc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,int *param_6,long param_7)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 auStack_88 [3];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  if (((DAT_004acad0 & 1) == 0) && (iVar4 = FUN_00488f74(&DAT_004acad0), iVar4 != 0)) {
    param_2 = 0x3cd0f876ccdf6cda;
    DAT_004acac8 = 0x3ce5369480174810;
    FUN_004890d0(&DAT_004acad0);
  }
  local_a0 = FUN_001f49cc(param_7);
  uStack_98 = param_2;
  local_90 = param_3;
  auStack_88[0] = param_4;
  local_70 = FUN_001f49d8(DAT_004acac8,&local_a0);
  uVar1 = param_6[1];
  cVar2 = *(char *)(param_7 + 8);
  lVar8 = 0;
  plVar6 = *(long **)(*(long *)(*(long *)(param_5 + 8) + 8) + (long)*param_6 * 8);
  uStack_68 = param_2;
  local_60 = param_3;
  uStack_58 = param_4;
  for (uVar7 = 0; uVar1 >> 1 != uVar7; uVar7 = uVar7 + 1) {
    piVar3 = param_6 + 2;
    if (5 < (uint)param_6[1]) {
      piVar3 = *(int **)(param_6 + 2);
    }
    (**(code **)(*plVar6 + 0x18))(&local_a0,plVar6,*(undefined4 *)((long)piVar3 + lVar8));
    local_b0 = 0;
    uStack_a8 = 0;
    local_c0 = 0;
    uStack_b8 = 0;
    uVar5 = FUN_0020528c(DAT_004acac8,&local_a0,auStack_88,(int)cVar2,&local_b0,&local_c0);
    if (((uVar5 & 1) != 0) &&
       (uVar5 = FUN_0020559c(&local_b0,&local_c0,&local_70), (uVar5 & 1) != 0)) break;
    lVar8 = lVar8 + 4;
  }
  return uVar7 < uVar1 >> 1;
}

