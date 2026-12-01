// rea decompile_all
// name: FUN_0107d06c
// address: 0x107d06c
// body: available
// range: 0x107d06c-0x107d22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0107d06c(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined4 local_194;
  undefined8 uStack_190;
  int iStack_188;
  undefined1 auStack_180 [248];
  pthread_mutex_t *local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined8 *local_60;
  undefined4 local_58;
  
  FUN_0132b0e0(&local_88,*param_1);
  iVar2 = *(int *)(*param_1 + 0x28);
  *(int *)(*param_1 + 0x28) = iVar2 + 1;
  if (iVar2 == 0) {
                    /* try { // try from 0107d0b0 to 0107d0b7 has its CatchHandler @ 0107d23c */
    FUN_0107cbb0(param_1);
    lVar3 = *param_1;
    local_80 = (undefined1 *)(lVar3 + 0x2c);
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    uStack_190._4_4_ = 0;
    iStack_188 = 0;
    local_194 = 0;
    uStack_190._0_4_ = 0;
    local_78 = 0x10;
    FUN_01049c18(auStack_180,&local_80);
    local_68 = 0x10;
    local_58 = 0x10;
    local_70 = (undefined1 *)&local_1b0;
    local_60 = (undefined8 *)(lVar3 + 0x3c);
    FUN_0070e68c(&local_70,&local_60);
                    /* try { // try from 0107d10c to 0107d113 has its CatchHandler @ 0107d22c */
    FUN_0107ca54(param_1);
    puVar5 = (undefined8 *)CONCAT44(uStack_190._4_4_,(undefined4)uStack_190);
    iVar2 = (int)param_2[1];
    if (iVar2 != 0) {
      lVar3 = *param_2;
      do {
        if (iStack_188 == 0) {
          local_58 = 0x10;
          local_68 = 0x10;
          local_70 = (undefined1 *)&local_1b0;
          local_60 = &uStack_1a0;
          uStack_190 = puVar5;
          FUN_01049fac(auStack_180,&local_60,&local_70);
          local_78 = 0x10;
          local_80 = (undefined1 *)&local_1b0;
          FUN_0104a9f4(&local_80);
          iStack_188 = 0x10;
          uStack_190._0_4_ = SUB84(&uStack_1a0,0);
          uStack_190._4_4_ = (undefined4)((ulong)&uStack_1a0 >> 0x20);
          puVar5 = &uStack_1a0;
        }
        else {
        }
        iVar1 = iStack_188;
        if (iVar2 <= iStack_188) {
          iVar1 = iVar2;
        }
        lVar4 = (long)iVar1;
        pbVar6 = (byte *)((long)puVar5 + lVar4);
        pbVar7 = (byte *)(lVar3 + lVar4);
        iVar8 = iVar1;
        do {
          pbVar7 = pbVar7 + -1;
          pbVar6 = pbVar6 + -1;
          iVar8 = iVar8 + -1;
          *pbVar7 = *pbVar7 ^ *pbVar6;
        } while (iVar8 != 0);
        iVar2 = iVar2 - iVar1;
        lVar3 = lVar3 + lVar4;
        puVar5 = (undefined8 *)((long)puVar5 + lVar4);
        iStack_188 = iStack_188 - iVar1;
        uStack_190._0_4_ = SUB84(puVar5,0);
        uStack_190._4_4_ = (undefined4)((ulong)puVar5 >> 0x20);
      } while (iVar2 != 0);
    }
    local_70 = (undefined1 *)(*param_1 + 0x3c);
    local_68 = 0x10;
    local_58 = 0x10;
    local_60 = &local_1b0;
    uStack_190 = puVar5;
    FUN_0070e68c(&local_70,&local_60);
    FUN_01049bec(auStack_180);
  }
                    /* try { // try from 0107d20c to 0107d20f has its CatchHandler @ 0107d254 */
  iVar2 = pthread_mutex_unlock(local_88);
  return iVar2;
}

