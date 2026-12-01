// rea decompile_all
// name: FUN_011b89d0
// address: 0x11b89d0
// body: available
// range: 0x11b89d0-0x11b8b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011b89d0(long param_1,long *param_2,long *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long local_40;
  int local_38;
  
  if (*(int *)(param_1 + 0xb4) == 1) {
                    /* try { // try from 011b89fc to 011b8a0f has its CatchHandler @ 011b8b9c */
    FUN_011b632c(&local_40,param_3);
    uVar5 = FUN_011b61ac(&local_40);
    if ((uVar5 & 1) != 0) {
                    /* try { // try from 011b8a14 to 011b8a1b has its CatchHandler @ 011b8b8c */
      uVar3 = FUN_011b61c0(&local_40);
                    /* try { // try from 011b8a20 to 011b8a27 has its CatchHandler @ 011b8b9c */
      iVar4 = FUN_011b620c(&local_40);
      iVar4 = iVar4 + 0xd;
      if (0x480d < iVar4) goto LAB_011b8b0c;
LAB_011b8a3c:
      uVar6 = uVar3 >> 8 & 0xff;
      if (*(char *)(param_1 + 0xbc) == '\0') {
        uVar1 = *(ushort *)(param_1 + 0xb8) & 0xff;
        iVar8 = 0x1000000;
        if ((uVar3 & 0xff) < uVar1) {
          iVar8 = -0x1000000;
        }
        if (uVar1 == (uVar3 & 0xff)) {
          uVar3 = (uint)(*(ushort *)(param_1 + 0xb8) >> 8);
          iVar9 = 0x1000000;
          if (uVar6 < uVar3) {
            iVar9 = -0x1000000;
          }
          iVar8 = 0;
          if (uVar3 != uVar6) {
            iVar8 = iVar9;
          }
        }
        if (0xffffff < iVar8) goto LAB_011b8b58;
      }
      else if ((uVar3 & 0xff | uVar6 << 8) != (uint)*(ushort *)(param_1 + 0xba)) {
LAB_011b8b58:
        iVar4 = 0x46;
        goto LAB_011b8b5c;
      }
      iVar8 = (int)param_3[1] - iVar4;
      if (iVar4 <= (int)param_3[1]) {
        local_40 = *param_3 + (long)iVar4;
        local_38 = iVar8;
                    /* try { // try from 011b8a78 to 011b8a83 has its CatchHandler @ 011b8b7c */
        FUN_0070e558(param_2,&local_40);
        uVar3 = 0xff;
        iVar8 = (int)param_3[1] - iVar8;
        *(int *)(param_3 + 1) = iVar8;
        lVar7 = *param_2;
        *param_2 = *param_3;
        *param_3 = lVar7;
        lVar7 = param_2[1];
        *(int *)(param_2 + 1) = iVar8;
        iVar4 = 0xff;
        *(int *)(param_3 + 1) = (int)lVar7;
        uVar2 = *(undefined4 *)((long)param_2 + 0xc);
        *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
        *(undefined4 *)((long)param_3 + 0xc) = uVar2;
        goto LAB_011b8b64;
      }
    }
LAB_011b8b14:
    uVar3 = 0xff;
    iVar4 = 0xff;
  }
  else {
                    /* try { // try from 011b8ac8 to 011b8adb has its CatchHandler @ 011b8b94 */
    FUN_011b6250(&local_40,param_3);
    uVar5 = FUN_011b6224(&local_40);
    if ((uVar5 & 1) == 0) goto LAB_011b8b14;
                    /* try { // try from 011b8ae4 to 011b8aeb has its CatchHandler @ 011b8b84 */
    uVar3 = FUN_011b60e4(&local_40,*(undefined4 *)(param_1 + 0xb4));
                    /* try { // try from 011b8af0 to 011b8af7 has its CatchHandler @ 011b8b94 */
    iVar4 = FUN_011b6238(&local_40);
    iVar4 = iVar4 + 5;
    if (iVar4 < 0x4806) goto LAB_011b8a3c;
LAB_011b8b0c:
    iVar4 = 0x32;
LAB_011b8b5c:
    uVar3 = 2;
  }
  *(undefined4 *)(param_2 + 1) = 0;
LAB_011b8b64:
  return uVar3 | iVar4 << 8;
}

