// rea decompile_all
// name: FUN_001e85d0
// address: 0x1e85d0
// body: available
// range: 0x1e85d0-0x1e88b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e85d0(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 long param_7,long param_8,int param_9)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  void *__ptr;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  code *local_80;
  uint local_68;
  
  pcVar1 = FUN_001eb85c;
  if (param_9 == 0) {
    pcVar1 = FUN_001eb734;
  }
  FUN_001ebea4();
  uVar6 = -param_1;
  if (-1 < (int)param_1) {
    uVar6 = param_1;
  }
  uVar5 = DAT_004a5950;
  if (DAT_004a5950 == 0) {
    uVar5 = FUN_001e7d7c();
  }
  uVar4 = param_2 * 0x10000 - 0x10000;
  pcVar2 = FUN_001ec120;
  if ((param_3 & 0xf) != 0) {
    pcVar2 = FUN_001e7f4c;
  }
  pcVar3 = (code *)&LAB_001e805c;
  if ((uVar5 & 4) != 0) {
    pcVar3 = pcVar2;
  }
  local_80 = (code *)&LAB_001eb90c;
  if (param_9 == 0 || uVar6 >> 0xf == 0) {
    local_80 = pcVar1;
  }
  if (param_9 == 0) {
    local_80 = FUN_001eb794;
    if (uVar6 * 2 != param_3) {
      local_80 = pcVar1;
    }
  }
  else {
    uVar5 = DAT_004a5950;
    if (DAT_004a5950 == 0) {
      uVar5 = FUN_001e7d7c();
    }
    if ((uVar6 >> 0xf == 0) && ((uVar5 >> 2 & 1) != 0)) {
      local_80 = FUN_001ec640;
      if ((param_3 & 7) != 0) {
        local_80 = FUN_001e9da0;
      }
    }
  }
  local_68 = 0;
  if ((int)uVar4 < 0) {
    local_68 = uVar4;
  }
  iVar12 = (int)local_68 >> 0x10;
  uVar6 = param_3 + 0x1f & 0xffffffe0;
  lVar9 = (long)param_5;
  lVar11 = param_7 + (long)iVar12 * (long)param_5;
  __ptr = malloc((long)(int)((param_3 + 0x1f) * 2 | 0x3f));
  uVar8 = (long)__ptr + 0x3fU & 0xffffffffffffffc0;
  (*local_80)(uVar8,lVar11,param_3,0,0);
  lVar10 = lVar11 + lVar9;
  if (param_2 < 2) {
    lVar10 = lVar11;
  }
  (*local_80)(uVar8 + (long)(int)uVar6,lVar10,param_3,0,0);
  if (0 < param_4) {
    lVar10 = lVar10 + lVar9;
    do {
      if ((int)local_68 >> 0x10 != iVar12) {
        iVar7 = (int)local_68 >> 0x10;
        if ((int)uVar4 < (int)local_68) {
          lVar10 = param_7 + ((long)((ulong)uVar4 << 0x20) >> 0x30) * lVar9;
          iVar7 = (int)uVar4 >> 0x10;
          local_68 = uVar4;
        }
        if (iVar7 != iVar12) {
          (*local_80)(uVar8,lVar10,param_3,0,0);
          uVar8 = uVar8 + (long)(int)uVar6;
          uVar6 = -uVar6;
          lVar10 = lVar10 + lVar9;
          iVar12 = iVar7;
        }
      }
      if (param_9 == 1) {
        lVar11 = 0;
      }
      else {
        lVar11 = (long)(int)uVar6;
      }
      (*pcVar3)(param_8,uVar8,lVar11,param_3,0);
      param_8 = param_8 + param_6;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  free(__ptr);
  return;
}

