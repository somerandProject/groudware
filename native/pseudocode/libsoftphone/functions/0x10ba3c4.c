// rea decompile_all
// name: FUN_010ba3c4
// address: 0x10ba3c4
// body: available
// range: 0x10ba3c4-0x10ba7a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010ba470) */
/* WARNING: Removing unreachable block (ram,0x010ba488) */
/* WARNING: Removing unreachable block (ram,0x010ba518) */
/* WARNING: Removing unreachable block (ram,0x010ba530) */

long FUN_010ba3c4(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long lVar9;
  void *pvVar10;
  ulong uVar11;
  char *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 local_58;
  
  local_70 = (undefined1 *)((long)&uStack_68 + 4);
  uStack_68 = 0;
                    /* try { // try from 010ba3f8 to 010ba3ff has its CatchHandler @ 010ba7e8 */
  FUN_010ba274(param_1 + 2,&local_70);
                    /* try { // try from 010ba400 to 010ba407 has its CatchHandler @ 010ba7e4 */
  uVar4 = FUN_0121b69c(&local_70);
  lVar9 = param_2 + 0x20;
  local_58 = CONCAT44(local_58._4_4_,10);
  local_60 = "MinVersion";
                    /* try { // try from 010ba424 to 010ba42f has its CatchHandler @ 010ba7b4 */
  lVar5 = FUN_008ad5b4(lVar9,&local_60);
  lVar6 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar10 = (void *)(lVar6 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_70);
  local_70 = (undefined1 *)((long)&uStack_68 + 4);
  uStack_68 = 0;
                    /* try { // try from 010ba4ac to 010ba4b3 has its CatchHandler @ 010ba7b0 */
  FUN_010ba274(param_1 + 6,&local_70);
                    /* try { // try from 010ba4b4 to 010ba4bb has its CatchHandler @ 010ba7ac */
  uVar4 = FUN_0121b69c(&local_70);
  local_60 = "MaxVersion";
  local_58 = CONCAT44(local_58._4_4_,10);
                    /* try { // try from 010ba4d4 to 010ba4df has its CatchHandler @ 010ba7a8 */
  lVar5 = FUN_008ad5b4(lVar9,&local_60);
  lVar6 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar10 = (void *)(lVar6 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_70);
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  local_58._0_4_ = 0x17;
  local_60 = "MinRsaModulusSizeInBits";
  uVar4 = FUN_008ad5b4(lVar9,&local_60);
  FUN_0121e980(uVar4,uVar2);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  local_58 = CONCAT44(local_58._4_4_,0x16);
  local_60 = "MinDhModulusSizeInBits";
  uVar4 = FUN_008ad5b4(lVar9,&local_60);
  FUN_0121e980(uVar4,uVar2);
  local_60 = (char *)((long)&local_58 + 4);
  uVar7 = (ulong)*(uint *)(param_1 + 0x10);
  local_58 = 0;
  if (*(uint *)(param_1 + 0x10) != 0) {
    lVar9 = 0;
    uVar11 = 0;
    do {
      if (*(char *)(*(long *)(param_1 + 8) + lVar9 + 0x11) != '\0') {
        local_80 = &DAT_002ad897;
        local_78 = 1;
                    /* try { // try from 010ba600 to 010ba633 has its CatchHandler @ 010ba800 */
        uVar4 = FUN_0121d03c(&local_60,&local_80);
        puVar1 = (undefined8 *)(*(long *)(param_1 + 8) + lVar9);
        puVar8 = (undefined4 *)*puVar1;
        local_88 = *(undefined4 *)(puVar1 + 1);
        local_90 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_90 = puVar8;
        }
        FUN_0121d03c(uVar4,&local_90);
        uVar7 = (ulong)*(uint *)(param_1 + 0x10);
      }
      uVar11 = uVar11 + 1;
      lVar9 = lVar9 + 0x18;
    } while (uVar11 != uVar7);
  }
  local_a0 = "CipherSuites";
  local_98 = 0xc;
                    /* try { // try from 010ba654 to 010ba66b has its CatchHandler @ 010ba7f8 */
  lVar9 = FUN_0081a9b4(param_2 + 0x10,&local_a0);
  uVar4 = FUN_0121b69c(&local_60);
  lVar5 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar10 = (void *)(lVar5 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_58 = local_58 & 0xffffffff00000000;
  *local_60 = '\0';
  uVar7 = (ulong)*(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x20) != 0) {
    lVar9 = 0;
    uVar11 = 0;
    do {
      if (*(char *)(*(long *)(param_1 + 0x18) + lVar9 + 0x11) != '\0') {
        local_b0 = &DAT_002ad897;
        local_a8 = 1;
                    /* try { // try from 010ba6e8 to 010ba71b has its CatchHandler @ 010ba7fc */
        uVar4 = FUN_0121d03c(&local_60,&local_b0);
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x18) + lVar9);
        puVar8 = (undefined4 *)*puVar1;
        local_b8 = *(undefined4 *)(puVar1 + 1);
        local_c0 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_c0 = puVar8;
        }
        FUN_0121d03c(uVar4,&local_c0);
        uVar7 = (ulong)*(uint *)(param_1 + 0x20);
      }
      uVar11 = uVar11 + 1;
      lVar9 = lVar9 + 0x18;
    } while (uVar11 != uVar7);
  }
  local_c8 = 0xe;
  local_d0 = "EllipticCurves";
                    /* try { // try from 010ba738 to 010ba74f has its CatchHandler @ 010ba7f4 */
  lVar9 = FUN_0081a9b4(param_2 + 0x10,&local_d0);
  uVar4 = FUN_0121b69c(&local_60);
  lVar5 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar10 = (void *)(lVar5 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_60);
  return param_2;
}

