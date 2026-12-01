// rea decompile_all
// name: FUN_009da838
// address: 0x9da838
// body: available
// range: 0x9da838-0x9daa4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009da838(long param_1)

{
  undefined4 *__s1;
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  void *pvVar17;
  undefined1 auStack_100 [48];
  long local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if ((*(long *)(param_1 + 8) == 0) || (uVar10 = FUN_0096655c(), (uVar10 & 1) == 0)) {
    uStack_88 = CONCAT44(uStack_88._4_4_,7);
    local_90 = "default";
    local_d0 = FUN_0121b4a8(&local_90);
    local_c8 = 0;
                    /* try { // try from 009da890 to 009da89b has its CatchHandler @ 009daa64 */
    FUN_009d6224(&local_c0,&local_d0);
    if (*(int *)(local_d0 + -4) != 0) {
      pvVar17 = (void *)(local_d0 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar17);
      if (iVar6 == 1) {
        operator_delete__(pvVar17);
      }
    }
                    /* try { // try from 009da900 to 009da903 has its CatchHandler @ 009daaac */
    for (iVar6 = 0; iVar7 = FUN_009d7a8c(*(undefined8 *)(DAT_014693a0 + 0x828)), iVar6 < iVar7;
        iVar6 = iVar6 + 1) {
                    /* try { // try from 009da914 to 009da91b has its CatchHandler @ 009daaa8 */
      uVar11 = FUN_009d7a94(*(undefined8 *)(DAT_014693a0 + 0x828),iVar6);
                    /* try { // try from 009da920 to 009da923 has its CatchHandler @ 009daaa4 */
      iVar7 = FUN_012372a8();
                    /* try { // try from 009da928 to 009da92f has its CatchHandler @ 009daaa0 */
      iVar8 = FUN_009d6bbc(uVar11);
                    /* try { // try from 009da934 to 009da95b has its CatchHandler @ 009daab0 */
      plVar12 = (long *)FUN_009d69f0(uVar11);
      if (*(int *)(*plVar12 + -4) != 0) {
        puVar13 = (undefined8 *)FUN_009d69f0(uVar11);
        puVar14 = (undefined8 *)FUN_009d6a4c(uVar11);
        puVar15 = (undefined4 *)*puVar13;
        puVar16 = (undefined4 *)*puVar14;
        iVar9 = puVar15[-1];
        __s1 = &DAT_002bc31a;
        if (puVar15 != (undefined4 *)0x0) {
          __s1 = puVar15;
        }
        puVar15 = &DAT_002bc31a;
        if (puVar16 != (undefined4 *)0x0) {
          puVar15 = puVar16;
        }
        if ((iVar9 != puVar16[-1]) ||
           (((iVar9 != 0 && (iVar9 = memcmp(__s1,puVar15,(long)iVar9), iVar9 != 0)) ||
            (0x15180 < iVar7 - iVar8)))) {
                    /* try { // try from 009da990 to 009da99b has its CatchHandler @ 009daa50 */
          FUN_0122c3d4(&local_90,uVar11);
          uVar5 = local_98;
          uVar4 = local_a0;
          uVar3 = local_a8;
          uVar2 = local_b0;
          uVar11 = uStack_b8;
          pcVar1 = local_c0;
          uStack_b8 = uStack_88;
          local_c0 = local_90;
          uStack_88 = uVar11;
          local_90 = pcVar1;
          local_b0 = local_80;
          local_80 = uVar2;
          local_a8 = local_78;
          local_78 = uVar3;
          local_a0 = local_70;
          local_70 = uVar4;
          local_98 = local_68;
          local_68 = uVar5;
          FUN_0122c6f4(&local_90);
          break;
        }
      }
    }
                    /* try { // try from 009da9f4 to 009daa13 has its CatchHandler @ 009daa9c */
    plVar12 = (long *)FUN_009d69f0(&local_c0);
    if (*(int *)(*plVar12 + -4) != 0) {
      FUN_0122c3d4(auStack_100,&local_c0);
                    /* try { // try from 009daa14 to 009daa1f has its CatchHandler @ 009daa54 */
      FUN_009daac4(param_1,auStack_100);
      FUN_0122c6f4(auStack_100);
    }
    FUN_0122c6f4(&local_c0);
  }
  return;
}

