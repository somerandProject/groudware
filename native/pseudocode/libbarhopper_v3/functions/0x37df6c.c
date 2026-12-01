// rea decompile_all
// name: FUN_0037df6c
// address: 0x37df6c
// body: available
// range: 0x37df6c-0x37e0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37e0c0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x37e0c4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x37e0c8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x37e0cc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037df6c(byte *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  
  if (5 < param_2) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  bVar1 = *param_1;
  if (param_2 < (char)bVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_1[0x18] != bVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_1[0x30] != bVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = param_2 - (char)bVar1;
  if ('\0' < (char)bVar1) {
    lVar6 = (ulong)bVar1 + 1;
    pbVar8 = param_1 + (ulong)bVar1 * 4 + 0x18;
    iVar4 = param_2;
    do {
      iVar4 = iVar4 + -1;
      lVar6 = lVar6 + -1;
      *(undefined4 *)(param_1 + (long)iVar4 * 4 + 0x34) = *(undefined4 *)(pbVar8 + 0x18);
      *(undefined4 *)(param_1 + (long)iVar4 * 4 + 4) = *(undefined4 *)(pbVar8 + -0x18);
      *(undefined4 *)(param_1 + (long)iVar4 * 4 + 0x1c) = *(undefined4 *)pbVar8;
      pbVar8 = pbVar8 + -4;
    } while (1 < lVar6);
  }
  if (0 < (int)uVar2) {
    uVar5 = (ulong)uVar2;
    if (uVar2 < 4) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar5 & 0xfffffffc;
      pbVar8 = param_1 + 0x1c;
      uVar9 = uVar7;
      do {
        pbVar8[-0x18] = 0;
        pbVar8[-0x17] = 0;
        pbVar8[-0x16] = 0;
        pbVar8[-0x15] = 0;
        pbVar8[-0x14] = 0;
        pbVar8[-0x13] = 0;
        pbVar8[-0x12] = 0;
        pbVar8[-0x11] = 0;
        pbVar8[-0x10] = 0;
        pbVar8[-0xf] = 0;
        pbVar8[-0xe] = 0;
        pbVar8[-0xd] = 0;
        pbVar8[-0xc] = 0;
        pbVar8[-0xb] = 0;
        pbVar8[-10] = 0;
        pbVar8[-9] = 0;
        pbVar8[8] = 1;
        pbVar8[9] = 0;
        pbVar8[10] = 0;
        pbVar8[0xb] = 0;
        pbVar8[0xc] = 1;
        pbVar8[0xd] = 0;
        pbVar8[0xe] = 0;
        pbVar8[0xf] = 0;
        pbVar8[0] = 1;
        pbVar8[1] = 0;
        pbVar8[2] = 0;
        pbVar8[3] = 0;
        pbVar8[4] = 1;
        pbVar8[5] = 0;
        pbVar8[6] = 0;
        pbVar8[7] = 0;
        uVar9 = uVar9 - 4;
        pbVar8[0x20] = 1;
        pbVar8[0x21] = 0;
        pbVar8[0x22] = 0;
        pbVar8[0x23] = 0;
        pbVar8[0x24] = 1;
        pbVar8[0x25] = 0;
        pbVar8[0x26] = 0;
        pbVar8[0x27] = 0;
        pbVar8[0x18] = 1;
        pbVar8[0x19] = 0;
        pbVar8[0x1a] = 0;
        pbVar8[0x1b] = 0;
        pbVar8[0x1c] = 1;
        pbVar8[0x1d] = 0;
        pbVar8[0x1e] = 0;
        pbVar8[0x1f] = 0;
        pbVar8 = pbVar8 + 0x10;
      } while (uVar9 != 0);
      if (uVar7 == uVar5) goto LAB_0037e060;
    }
    lVar6 = uVar5 - uVar7;
    pbVar8 = param_1 + uVar7 * 4 + 0x1c;
    do {
      pbVar8[-0x18] = 0;
      pbVar8[-0x17] = 0;
      pbVar8[-0x16] = 0;
      pbVar8[-0x15] = 0;
      pbVar8[0] = 1;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      pbVar8[0x18] = 1;
      pbVar8[0x19] = 0;
      pbVar8[0x1a] = 0;
      pbVar8[0x1b] = 0;
      lVar6 = lVar6 + -1;
      pbVar8 = pbVar8 + 4;
    } while (lVar6 != 0);
  }
LAB_0037e060:
  *(short *)(param_1 + 0x50) = (short)((int)*(short *)(param_1 + 0x50) << (ulong)(uVar2 & 0x1f));
  uVar3 = (ushort)(-1 << (ulong)(uVar2 & 0x1f));
  *(short *)(param_1 + 0x4a) = (short)((int)*(short *)(param_1 + 0x4a) << (ulong)(uVar2 & 0x1f));
  bVar1 = (byte)param_2;
  *param_1 = bVar1;
  param_1[0x18] = bVar1;
  *(short *)(param_1 + 0x4e) = (short)((int)*(short *)(param_1 + 0x4e) << (ulong)(uVar2 & 0x1f));
  *(ushort *)(param_1 + 0x48) =
       (ushort)((int)*(short *)(param_1 + 0x48) << (ulong)(uVar2 & 0x1f)) | uVar3 ^ 0xffff;
  *(ushort *)(param_1 + 0x4c) =
       (ushort)((int)*(short *)(param_1 + 0x4c) << (ulong)(uVar2 & 0x1f)) | uVar3 ^ 0xffff;
  param_1[0x30] = bVar1;
  return;
}

