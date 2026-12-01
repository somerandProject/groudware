// rea decompile_all
// name: thunk_FUN_003cce90
// address: 0x3c3e5c
// body: available
// range: 0x3c3e5c-0x3c3e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003cce90(short *param_1,short *param_2,int param_3,uint param_4,void *param_5)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  short *psVar6;
  short *psVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  if (0 < (int)param_4) {
    if (param_3 < 1) {
      memset(param_5,0,(ulong)param_4 << 2);
      return;
    }
    uVar1 = (ulong)(param_3 - 1U) + 1;
    uVar5 = uVar1 & 0x1fffffff8;
    uVar4 = 0;
    do {
      if (param_3 - 1U < 7) {
        uVar2 = 0;
        iVar9 = 0;
        psVar6 = param_1;
        psVar7 = param_2;
LAB_003ccf50:
        iVar10 = param_3 - uVar2;
        do {
          iVar10 = iVar10 + -1;
          iVar9 = iVar9 + (int)*psVar7 * (int)*psVar6;
          psVar6 = psVar6 + 1;
          psVar7 = psVar7 + 1;
        } while (iVar10 != 0);
      }
      else {
        lVar8 = 0;
        psVar6 = param_1 + uVar5;
        psVar7 = param_2 + uVar5;
        iVar9 = 0;
        iVar10 = 0;
        iVar11 = 0;
        iVar12 = 0;
        iVar13 = 0;
        iVar14 = 0;
        iVar15 = 0;
        iVar16 = 0;
        uVar3 = uVar5;
        do {
          uVar17 = *(undefined8 *)((long)param_1 + lVar8);
          uVar18 = ((undefined8 *)((long)param_1 + lVar8))[1];
          uVar19 = *(undefined8 *)((long)param_2 + lVar8);
          uVar20 = ((undefined8 *)((long)param_2 + lVar8))[1];
          uVar3 = uVar3 - 8;
          lVar8 = lVar8 + 0x10;
          iVar9 = iVar9 + (int)(short)uVar19 * (int)(short)uVar17;
          iVar10 = iVar10 + (int)(short)((ulong)uVar19 >> 0x10) *
                            (int)(short)((ulong)uVar17 >> 0x10);
          iVar11 = iVar11 + (int)(short)((ulong)uVar19 >> 0x20) *
                            (int)(short)((ulong)uVar17 >> 0x20);
          iVar12 = iVar12 + (int)(short)((ulong)uVar19 >> 0x30) *
                            (int)(short)((ulong)uVar17 >> 0x30);
          iVar13 = iVar13 + (int)(short)uVar20 * (int)(short)uVar18;
          iVar14 = iVar14 + (int)(short)((ulong)uVar20 >> 0x10) *
                            (int)(short)((ulong)uVar18 >> 0x10);
          iVar15 = iVar15 + (int)(short)((ulong)uVar20 >> 0x20) *
                            (int)(short)((ulong)uVar18 >> 0x20);
          iVar16 = iVar16 + (int)(short)((ulong)uVar20 >> 0x30) *
                            (int)(short)((ulong)uVar18 >> 0x30);
        } while (uVar3 != 0);
        iVar9 = iVar13 + iVar9 + iVar14 + iVar10 + iVar15 + iVar11 + iVar16 + iVar12;
        uVar2 = (uint)uVar1 & 0xfffffff8;
        if (uVar1 != uVar5) goto LAB_003ccf50;
      }
      *(int *)((long)param_5 + uVar4 * 4) = iVar9;
      uVar4 = uVar4 + 1;
      param_1 = param_1 + param_3;
      param_2 = param_2 + param_3;
    } while (uVar4 != param_4);
  }
  return;
}

