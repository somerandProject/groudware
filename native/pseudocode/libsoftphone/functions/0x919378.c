// rea decompile_all
// name: FUN_00919378
// address: 0x919378
// body: available
// range: 0x919378-0x9195bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00919378(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,int param_4,
                 byte param_5)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int *__s1;
  long lVar5;
  uint *puVar6;
  undefined *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  void *local_70;
  undefined8 local_68;
  
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_70 = (void *)0x0;
  local_68 = 0;
  local_90 = &DAT_0028a274;
  local_88 = 1;
                    /* try { // try from 009193c4 to 009193db has its CatchHandler @ 009195c4 */
  FUN_0121bcdc(&local_70,&local_80,&local_90,0x7fffffff,1);
  if ((int)local_68 == 0) {
    bVar2 = true;
  }
  else {
    lVar5 = (long)(int)local_68 * 0x10;
    puVar6 = (uint *)((long)local_70 + 8);
    do {
      lVar5 = lVar5 + -0x10;
      uVar1 = *puVar6;
      if (uVar1 == 0) {
        bVar2 = false;
        bVar3 = 1;
      }
      else {
        __s1 = *(int **)(puVar6 + -2);
        bVar2 = (char)*__s1 == '!';
        if (bVar2) {
          uVar1 = uVar1 - 1;
          __s1 = (int *)((long)__s1 + 1);
          *puVar6 = uVar1;
          *(int **)(puVar6 + -2) = __s1;
        }
        if (uVar1 == 5) {
          bVar3 = (*__s1 != 0x72616d73 || (char)__s1[1] != 't') | param_5;
        }
        else if (uVar1 == 4) {
          if (*__s1 != 0x6c6c6163) goto LAB_0091951c;
LAB_009194b0:
          if (uVar1 == *(uint *)(param_3 + 1)) {
            iVar4 = memcmp(__s1,(void *)*param_3,(ulong)uVar1);
            bVar3 = iVar4 == 0;
          }
          else {
            bVar3 = 0;
          }
        }
        else if (uVar1 == 3) {
          if ((short)*__s1 == 0x656e && *(char *)((long)__s1 + 2) == 't') {
            bVar3 = param_4 != 0;
          }
          else {
            if ((short)*__s1 != 0x7367 || *(char *)((long)__s1 + 2) != 'm') {
              if ((short)*__s1 == 0x736d && *(char *)((long)__s1 + 2) == 'g') goto LAB_009194b0;
              goto LAB_0091951c;
            }
                    /* try { // try from 00919554 to 00919557 has its CatchHandler @ 009195c0 */
            bVar3 = thunk_FUN_0066e51c();
          }
        }
        else {
LAB_0091951c:
          bVar3 = 1;
        }
      }
    } while ((bVar2 != (bool)(bVar3 & 1)) && (puVar6 = puVar6 + 4, lVar5 != 0));
    bVar2 = bVar2 != (bool)(bVar3 & 1);
    if ((int)local_68 != 0) {
      local_68 = local_68 & 0xffffffff00000000;
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return bVar2;
}

