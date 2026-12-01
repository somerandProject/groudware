// rea decompile_all
// name: FUN_001e83d8
// address: 0x1e83d8
// body: available
// range: 0x1e83d8-0x1e85cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e83d8(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 long param_7,long param_8,int param_9)

{
  uint uVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  void *__ptr;
  ulong uVar7;
  ulong uVar8;
  undefined8 local_70;
  uint local_68;
  undefined4 local_64;
  
  local_70 = 0;
  local_68 = 0;
  local_64 = 0;
  __ptr = malloc((long)(int)(param_1 + 0x3f));
  pcVar2 = (code *)&LAB_001eb90c;
  if ((int)param_1 < 0x8000) {
    pcVar2 = FUN_001eb85c;
  }
  FUN_001ebea4(param_1,param_2,param_3,param_4,param_9,&local_64,&local_68,(long)&local_70 + 4,
               &local_70);
  uVar1 = -param_1;
  if (-1 < (int)param_1) {
    uVar1 = param_1;
  }
  uVar6 = DAT_004a5950;
  if (DAT_004a5950 == 0) {
    uVar6 = FUN_001e7d7c();
  }
  uVar5 = param_2 * 0x10000 - 0x10000;
  pcVar4 = FUN_001ec120;
  if ((uVar1 & 0xf) != 0) {
    pcVar4 = FUN_001e7f4c;
  }
  pcVar3 = (code *)&LAB_001e805c;
  if ((uVar6 & 4) != 0) {
    pcVar3 = pcVar4;
  }
  uVar6 = DAT_004a5950;
  if (DAT_004a5950 == 0) {
    uVar6 = FUN_001e7d7c();
  }
  pcVar4 = FUN_001ec640;
  if ((param_3 & 7) != 0) {
    pcVar4 = FUN_001e9da0;
  }
  if (((uint)(uVar1 < 0x8000) & (uVar6 & 4) >> 2) == 0) {
    pcVar4 = pcVar2;
  }
  if ((int)uVar5 < (int)local_68) {
    local_68 = uVar5;
  }
  if (0 < param_4) {
    uVar8 = (long)__ptr + 0x3fU & 0xffffffffffffffc0;
    do {
      uVar7 = param_7 + ((long)((ulong)local_68 << 0x20) >> 0x30) * (long)param_5;
      if (param_9 == 1) {
      }
      else {
        (*pcVar3)(uVar8,uVar7,(long)param_5,uVar1,local_68 >> 8 & 0xff);
        uVar7 = uVar8;
      }
      (*pcVar4)(param_8,uVar7,param_3,local_64,local_70._4_4_);
      param_8 = param_8 + param_6;
      uVar6 = local_68 + (int)local_70;
      local_68 = uVar5;
      if ((int)uVar6 <= (int)uVar5) {
        local_68 = uVar6;
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  free(__ptr);
  return;
}

