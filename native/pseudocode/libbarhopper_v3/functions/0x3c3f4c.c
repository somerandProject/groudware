// rea decompile_all
// name: thunk_FUN_003c5e08
// address: 0x3c3f4c
// body: available
// range: 0x3c3f4c-0x3c3f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003c5e08(undefined8 *param_1,long param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  unkbyte10 Var6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  
  if (0 < (int)param_3) {
    lVar7 = (long)(int)param_4;
    uVar8 = 0;
    if ((int)(param_4 & 0xfffffff0) < 1) {
      do {
        if ((int)(param_4 & 0xfffffff8) < 1) {
          uVar11 = 0;
          iVar10 = 0;
          if (0 < (int)param_4) goto LAB_003c5f24;
        }
        else {
          uVar5 = *param_1;
          uVar11 = 8;
          iVar10 = (int)(short)(char)uVar5 + (int)(short)(char)((ulong)uVar5 >> 8) +
                   (int)(short)(char)((ulong)uVar5 >> 0x10) +
                   (int)(short)(char)((ulong)uVar5 >> 0x18) +
                   (int)(short)(char)((ulong)uVar5 >> 0x20) +
                   (int)(short)(char)((ulong)uVar5 >> 0x28) +
                   (int)(short)(char)((ulong)uVar5 >> 0x30) +
                   (int)(short)(char)((ulong)uVar5 >> 0x38);
          if (8 < (int)param_4) {
LAB_003c5f24:
            do {
              pcVar1 = (char *)((long)param_1 + uVar11);
              uVar11 = uVar11 + 1;
              iVar10 = iVar10 + *pcVar1;
            } while (param_4 != uVar11);
          }
        }
        *(int *)(param_2 + uVar8 * 4) = iVar10;
        uVar8 = uVar8 + 1;
        param_1 = (undefined8 *)((long)param_1 + lVar7);
      } while (uVar8 != param_3);
    }
    else {
      do {
        uVar11 = 0;
        iVar10 = 0;
        iVar2 = 0;
        iVar3 = 0;
        iVar4 = 0;
        do {
          uVar5 = *(undefined8 *)((long)((long)param_1 + uVar11) + 8);
          Var6 = *(unkbyte10 *)((long)param_1 + uVar11);
          uVar11 = uVar11 + 0x10;
          iVar10 = iVar10 + (int)(short)((short)(char)Var6 + (short)(char)((unkuint10)Var6 >> 8)) +
                            (int)(short)((short)(char)((unkuint10)Var6 >> 0x10) +
                                        (short)(char)((unkuint10)Var6 >> 0x18));
          iVar2 = iVar2 + (int)(short)((short)(char)((unkuint10)Var6 >> 0x20) +
                                      (short)(char)((unkuint10)Var6 >> 0x28)) +
                          (int)(short)((short)(char)((unkuint10)Var6 >> 0x30) +
                                      (short)(char)((unkuint10)Var6 >> 0x38));
          iVar3 = iVar3 + (int)(short)((short)(char)((unkuint10)Var6 >> 0x40) +
                                      (short)(char)((unkuint10)Var6 >> 0x48)) +
                          (int)(short)((short)(char)((ulong)uVar5 >> 0x10) +
                                      (short)(char)((ulong)uVar5 >> 0x18));
          iVar4 = iVar4 + (int)(short)((short)(char)((ulong)uVar5 >> 0x20) +
                                      (short)(char)((ulong)uVar5 >> 0x28)) +
                          (int)(short)((short)(char)((ulong)uVar5 >> 0x30) +
                                      (short)(char)((ulong)uVar5 >> 0x38));
        } while (uVar11 < (param_4 & 0xfffffff0));
        iVar9 = (int)uVar11;
        if (iVar9 < (int)(param_4 & 0xfffffff8)) {
          uVar5 = *(undefined8 *)((long)param_1 + uVar11);
          iVar9 = iVar9 + 8;
          iVar10 = iVar10 + (int)(short)(char)uVar5 + (int)(short)(char)((ulong)uVar5 >> 8) +
                   iVar2 + (int)(short)(char)((ulong)uVar5 >> 0x10) +
                           (int)(short)(char)((ulong)uVar5 >> 0x18) +
                   iVar3 + (int)(short)(char)((ulong)uVar5 >> 0x20) +
                           (int)(short)(char)((ulong)uVar5 >> 0x28) +
                   iVar4 + (int)(short)(char)((ulong)uVar5 >> 0x30) +
                           (int)(short)(char)((ulong)uVar5 >> 0x38);
        }
        else {
          iVar10 = iVar10 + iVar2 + iVar3 + iVar4;
        }
        if (iVar9 < (int)param_4) {
          lVar12 = (long)iVar9;
          do {
            pcVar1 = (char *)((long)param_1 + lVar12);
            lVar12 = lVar12 + 1;
            iVar10 = iVar10 + *pcVar1;
          } while (lVar7 != lVar12);
        }
        *(int *)(param_2 + uVar8 * 4) = iVar10;
        uVar8 = uVar8 + 1;
        param_1 = (undefined8 *)((long)param_1 + lVar7);
      } while (uVar8 != param_3);
    }
  }
  return;
}

