// rea decompile_all
// name: WebRtcSpl_RealForwardFFT
// address: 0xfac54c
// body: available
// range: 0xfac54c-0xfac683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfac680 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 WebRtcSpl_RealForwardFFT(uint *param_1,long param_2,void *param_3)

{
  ulong uVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined2 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 local_1048 [2];
  undefined2 local_1046 [15];
  undefined2 local_1028 [2032];
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  uVar2 = *param_1;
  iVar4 = 1 << (ulong)(uVar2 & 0x1f);
  if (uVar2 != 0x1f) {
    uVar7 = (ulong)iVar4;
    uVar1 = uVar7;
    if ((long)uVar7 < 2) {
      uVar1 = 1;
    }
    lVar9 = 0;
    lVar8 = 0;
    if (0xf < uVar1) {
      lVar8 = uVar1 - (uVar1 & 0xf);
      puVar11 = (undefined8 *)(param_2 + 0x10);
      puVar10 = local_1028;
      lVar9 = lVar8 * 2;
      lVar12 = lVar8;
      do {
        uVar14 = puVar11[-1];
        uVar13 = puVar11[-2];
        uVar16 = puVar11[1];
        uVar15 = *puVar11;
        puVar11 = puVar11 + 4;
        lVar12 = lVar12 + -0x10;
        puVar10[-0x10] = (short)uVar13;
        puVar10[-0xf] = 0;
        puVar10[-0xe] = (short)((ulong)uVar13 >> 0x10);
        puVar10[-0xd] = 0;
        puVar10[-0xc] = (short)((ulong)uVar13 >> 0x20);
        puVar10[-0xb] = 0;
        puVar10[-10] = (short)((ulong)uVar13 >> 0x30);
        puVar10[-9] = 0;
        puVar10[-8] = (short)uVar14;
        puVar10[-7] = 0;
        puVar10[-6] = (short)((ulong)uVar14 >> 0x10);
        puVar10[-5] = 0;
        puVar10[-4] = (short)((ulong)uVar14 >> 0x20);
        puVar10[-3] = 0;
        puVar10[-2] = (short)((ulong)uVar14 >> 0x30);
        puVar10[-1] = 0;
        *puVar10 = (short)uVar15;
        puVar10[1] = 0;
        puVar10[2] = (short)((ulong)uVar15 >> 0x10);
        puVar10[3] = 0;
        puVar10[4] = (short)((ulong)uVar15 >> 0x20);
        puVar10[5] = 0;
        puVar10[6] = (short)((ulong)uVar15 >> 0x30);
        puVar10[7] = 0;
        puVar10[8] = (short)uVar16;
        puVar10[9] = 0;
        puVar10[10] = (short)((ulong)uVar16 >> 0x10);
        puVar10[0xb] = 0;
        puVar10[0xc] = (short)((ulong)uVar16 >> 0x20);
        puVar10[0xd] = 0;
        puVar10[0xe] = (short)((ulong)uVar16 >> 0x30);
        puVar10[0xf] = 0;
        puVar10 = puVar10 + 0x20;
      } while (lVar12 != 0);
      if ((uVar1 & 0xf) == 0) goto LAB_00fac61c;
    }
    puVar10 = local_1046 + lVar9;
    do {
      uVar3 = *(undefined2 *)(param_2 + lVar8 * 2);
      lVar8 = lVar8 + 1;
      *puVar10 = 0;
      puVar10[-1] = uVar3;
      puVar10 = puVar10 + 2;
    } while (lVar8 < (long)uVar7);
  }
LAB_00fac61c:
  WebRtcSpl_ComplexBitReverse(local_1048,uVar2);
  uVar6 = WebRtcSpl_ComplexFFT(local_1048,*param_1,1);
  uVar2 = iVar4 + 2;
  memcpy(param_3,local_1048,-(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1);
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}

