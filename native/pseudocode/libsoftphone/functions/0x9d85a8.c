// rea decompile_all
// name: FUN_009d85a8
// address: 0x9d85a8
// body: available
// range: 0x9d85a8-0x9d8873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_009d85a8(long param_1,long param_2,uint param_3)

{
  long *plVar1;
  undefined4 *__s2;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined4 *local_b0;
  undefined8 auStack_a8 [3];
  undefined4 *local_90;
  uint local_88;
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  ulong uStack_68;
  
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x3478) + 0x18))
            (&local_b0,*(long *)(DAT_014693a0 + 0x130) + 0x3478);
  iVar3 = FUN_009cbc30(&local_b0);
  FUN_0121c350(&local_90,param_2 + 8,0,0x7fffffff);
  if (1 < (int)local_88) {
    lVar8 = 0;
    lVar11 = (ulong)local_88 - 1;
    do {
      uVar2 = *(undefined1 *)((long)local_90 + lVar8);
      *(undefined1 *)((long)local_90 + lVar8) = *(undefined1 *)((long)local_90 + lVar11);
      lVar8 = lVar8 + 1;
      *(undefined1 *)((long)local_90 + lVar11) = uVar2;
      lVar11 = lVar11 + -1;
    } while (lVar8 < lVar11);
  }
                    /* try { // try from 009d8658 to 009d8683 has its CatchHandler @ 009d8874 */
  uVar4 = FUN_010834c4(param_2 + 8);
  if (((uVar4 & param_3 & 1) != 0) && (iVar3 < (int)local_88)) {
    FUN_0121cf68(&local_90,iVar3,0);
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    plVar12 = *(long **)(param_1 + 0x30);
    plVar1 = plVar12 + *(int *)(param_1 + 0x38);
    do {
      lVar8 = *plVar12;
      if ((uVar4 & param_3 & 1) == 0) {
        uStack_68 = 3;
        local_70 = (undefined4 *)&DAT_0028a69f;
                    /* try { // try from 009d87bc to 009d8803 has its CatchHandler @ 009d88a8 */
        uVar5 = FUN_0122bc3c((long *)(lVar8 + 0x10),&local_70,0xffffffff);
        if (((int)uVar5 < 0) ||
           (lVar11 = *(long *)(*(long *)(lVar8 + 0x10) + (ulong)uVar5 * 8), lVar11 == 0)) {
          lVar11 = FUN_0122c33c();
        }
        puVar9 = *(undefined4 **)(lVar11 + 8);
        local_70 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          local_70 = puVar9;
        }
        uStack_68 = CONCAT44(uStack_68._4_4_,puVar9[-1]);
        FUN_0121c414(auStack_80,&local_70);
                    /* try { // try from 009d8804 to 009d880f has its CatchHandler @ 009d8898 */
        FUN_010832b0(&local_b0,auStack_80);
        FUN_0121c4d4(auStack_80);
                    /* try { // try from 009d8818 to 009d8823 has its CatchHandler @ 009d8888 */
        uVar7 = FUN_01083a90(&local_b0,param_2);
        FUN_0121c4d4(auStack_a8);
        if ((uVar7 & 1) != 0) goto LAB_009d883c;
      }
      else {
        auStack_a8[0] = 3;
        local_b0 = (undefined4 *)&DAT_0028a69f;
                    /* try { // try from 009d86d8 to 009d871f has its CatchHandler @ 009d88ac */
        uVar5 = FUN_0122bc3c((long *)(lVar8 + 0x10),&local_b0,0xffffffff);
        if (((int)uVar5 < 0) ||
           (lVar11 = *(long *)(*(long *)(lVar8 + 0x10) + (ulong)uVar5 * 8), lVar11 == 0)) {
          lVar11 = FUN_0122c33c();
        }
        puVar9 = *(undefined4 **)(lVar11 + 8);
        local_b0 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          local_b0 = puVar9;
        }
        auStack_a8[0] = CONCAT44(auStack_a8[0]._4_4_,puVar9[-1]);
        FUN_0121c414(&local_70,&local_b0);
        if (1 < (int)(uint)uStack_68) {
          lVar11 = 0;
          lVar10 = (uStack_68 & 0xffffffff) - 1;
          do {
            uVar2 = *(undefined1 *)((long)local_70 + lVar11);
            *(undefined1 *)((long)local_70 + lVar11) = *(undefined1 *)((long)local_70 + lVar10);
            lVar11 = lVar11 + 1;
            *(undefined1 *)((long)local_70 + lVar10) = uVar2;
            lVar10 = lVar10 + -1;
          } while (lVar11 < lVar10);
        }
        if (iVar3 < (int)(uint)uStack_68) {
                    /* try { // try from 009d8764 to 009d8773 has its CatchHandler @ 009d8878 */
          FUN_0121cf68(&local_70,iVar3,0);
        }
        puVar9 = &DAT_002bc31a;
        if (local_70 != (undefined4 *)0x0) {
          puVar9 = local_70;
        }
        __s2 = &DAT_002bc31a;
        if (local_90 != (undefined4 *)0x0) {
          __s2 = local_90;
        }
        if (((uint)uStack_68 == local_88) &&
           (((uint)uStack_68 == 0 ||
            (iVar6 = memcmp(puVar9,__s2,(long)(int)(uint)uStack_68), iVar6 == 0)))) {
          FUN_0121c4d4(&local_70);
          goto LAB_009d883c;
        }
        FUN_0121c4d4(&local_70);
      }
      plVar12 = plVar12 + 1;
    } while (plVar12 != plVar1);
  }
  lVar8 = 0;
LAB_009d883c:
  FUN_0121c4d4(&local_90);
  return lVar8;
}

