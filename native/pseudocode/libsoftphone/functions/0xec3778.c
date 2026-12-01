// rea decompile_all
// name: FUN_00ec3778
// address: 0xec3778
// body: available
// range: 0xec3778-0xec3adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec3938) */
/* WARNING: Removing unreachable block (ram,0x00ec394c) */
/* WARNING: Removing unreachable block (ram,0x00ec3954) */
/* WARNING: Removing unreachable block (ram,0x00ec395c) */
/* WARNING: Removing unreachable block (ram,0x00ec3970) */

void FUN_00ec3778(long param_1,long param_2)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  undefined8 *puVar9;
  void *pvVar10;
  ulong uVar11;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  long local_80 [2];
  char *local_70;
  undefined8 local_68;
  
  if (*(int *)(param_2 + 0x2a8) != 0) {
    uVar11 = 0;
    do {
      puVar9 = *(undefined8 **)(*(long *)(param_2 + 0x2a0) + uVar11 * 8);
      local_68 = CONCAT44(local_68._4_4_,10);
      local_70 = "rtp:crypto";
      local_80[0] = FUN_0121b4a8(&local_70);
                    /* try { // try from 00ec3808 to 00ec3813 has its CatchHandler @ 00ec3b38 */
      lVar3 = FUN_0122afdc(param_1 + 0x10,local_80);
      if (*(int *)(local_80[0] + -4) != 0) {
        pvVar10 = (void *)(local_80[0] + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
        if (iVar2 == 1) {
          operator_delete__(pvVar10);
        }
      }
      lVar3 = lVar3 + 0x20;
      local_70 = "";
      if ((char *)*puVar9 != (char *)0x0) {
        local_70 = (char *)*puVar9;
      }
      local_68._0_4_ = *(undefined4 *)(puVar9 + 1);
      uVar4 = FUN_0121b4a8(&local_70);
      local_70 = "tag";
      local_68 = CONCAT44(local_68._4_4_,3);
                    /* try { // try from 00ec3880 to 00ec388b has its CatchHandler @ 00ec3b24 */
      lVar5 = FUN_008ad5b4(lVar3,&local_70);
      lVar7 = *(long *)(lVar5 + 8);
      *(undefined8 *)(lVar5 + 8) = uVar4;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar10 = (void *)(lVar7 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
        if (iVar2 == 1) {
          operator_delete__(pvVar10);
        }
      }
      local_70 = "";
      if ((char *)puVar9[2] != (char *)0x0) {
        local_70 = (char *)puVar9[2];
      }
                    /* try { // try from 00ec38d4 to 00ec38db has its CatchHandler @ 00ec3b18 */
      local_68._0_4_ = *(undefined4 *)(puVar9 + 3);
      uVar4 = FUN_0121b4a8(&local_70);
      local_70 = "crypto-suite";
      local_68 = CONCAT44(local_68._4_4_,0xc);
                    /* try { // try from 00ec38f4 to 00ec38ff has its CatchHandler @ 00ec3ae0 */
      lVar5 = FUN_008ad5b4(lVar3,&local_70);
      lVar7 = *(long *)(lVar5 + 8);
      *(undefined8 *)(lVar5 + 8) = uVar4;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar10 = (void *)(lVar7 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
        if (iVar2 == 1) {
          operator_delete__(pvVar10);
        }
      }
      local_68 = 0;
                    /* try { // try from 00ec3980 to 00ec399b has its CatchHandler @ 00ec3b84 */
      local_70 = (char *)((long)&local_68 + 4);
      uVar4 = FUN_012065a4(&local_70,puVar9 + 4);
      FUN_0121c350(local_80,uVar4,0,0x7fffffff);
      FUN_0121c4d4(&local_70);
      local_88 = 10;
      local_90 = "key-params";
                    /* try { // try from 00ec39b4 to 00ec39cb has its CatchHandler @ 00ec3b78 */
      lVar5 = FUN_008ad5b4(lVar3,&local_90);
      uVar4 = FUN_0121b69c(local_80);
      lVar7 = *(long *)(lVar5 + 8);
      *(undefined8 *)(lVar5 + 8) = uVar4;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar10 = (void *)(lVar7 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
        if (iVar2 == 1) {
          operator_delete__(pvVar10);
        }
      }
      FUN_0121c4d4(local_80);
      local_68 = 0;
                    /* try { // try from 00ec3a0c to 00ec3a17 has its CatchHandler @ 00ec3b70 */
      local_70 = (char *)((long)&local_68 + 4);
      FUN_012063f8(puVar9,&local_70);
      if ((int)local_68 != 0) {
        uVar6 = 0;
        pcVar1 = "";
        if (local_70 != (char *)0x0) {
          pcVar1 = local_70;
        }
        do {
          uVar8 = (uint)(byte)pcVar1[uVar6];
          if ((uVar8 != 0x20 && 3 < uVar8 - 9) && (uVar8 == 0x20 || uVar8 - 9 != 4))
          goto LAB_00ec3a54;
          uVar6 = uVar6 + 1;
        } while ((local_68 & 0xffffffff) != uVar6);
        uVar6 = local_68 & 0xffffffff;
LAB_00ec3a54:
        FUN_0121d9a4(&local_70,0,uVar6);
        local_a0 = "session-params";
        local_98 = 0xe;
                    /* try { // try from 00ec3a74 to 00ec3a8b has its CatchHandler @ 00ec3b74 */
        lVar3 = FUN_008ad5b4(lVar3,&local_a0);
        uVar4 = FUN_0121b69c(&local_70);
        lVar5 = *(long *)(lVar3 + 8);
        *(undefined8 *)(lVar3 + 8) = uVar4;
        if (*(int *)(lVar5 + -4) != 0) {
          pvVar10 = (void *)(lVar5 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
          if (iVar2 == 1) {
            operator_delete__(pvVar10);
          }
        }
      }
      FUN_0121c4d4(&local_70);
      uVar11 = uVar11 + 1;
    } while (uVar11 != *(uint *)(param_2 + 0x2a8));
  }
  return;
}

