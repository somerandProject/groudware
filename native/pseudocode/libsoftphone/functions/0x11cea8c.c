// rea decompile_all
// name: FUN_011cea8c
// address: 0x11cea8c
// body: available
// range: 0x11cea8c-0x11ceceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011cea8c(undefined8 param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  long local_d0;
  long lStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined2 local_a8;
  undefined6 local_a4;
  undefined2 uStack_9e;
  undefined6 uStack_9c;
  undefined4 local_94;
  uint local_90;
  void *local_88;
  undefined4 local_80;
  int local_7c;
  undefined1 uStack_78;
  undefined1 uStack_77;
  byte bStack_76;
  byte bStack_75;
  byte bStack_74;
  byte bStack_73;
  byte bStack_72;
  long local_70;
  long lStack_68;
  
  local_c0 = 0;
  uStack_b8 = 0;
  *(undefined4 *)(param_4 + 1) = 0x20;
  *param_4 = "Deliver: Unexpected end of data.";
  local_a8 = 0xffff;
  lVar3 = param_2[1];
  local_b0 = 0;
  local_a4 = 0;
  uStack_9e = 0;
  uStack_9c = 0;
  local_94 = 0;
  local_90 = 0;
  local_88 = (void *)0x0;
  local_80 = 0;
  local_7c = 0;
  uStack_78 = 0;
  uStack_77 = 0;
  bStack_76 = 0;
  bStack_75 = 0;
  bStack_74 = 0;
  bStack_73 = 0;
  bStack_72 = 0;
  if (0 < (int)lVar3) {
    *(undefined4 *)(param_4 + 1) = 0x1f;
    *param_4 = "Deliver: Not a Deliver message.";
    pbVar6 = (byte *)*param_2;
    if ((*pbVar6 & 3) == 0) {
      bStack_76 = *pbVar6 >> 2 & 1;
      bStack_75 = *pbVar6 >> 3 & 1;
      bStack_72 = *pbVar6 >> 5 & 1;
      bStack_73 = *pbVar6 >> 6 & 1;
      bStack_74 = *pbVar6;
      *(int *)(param_2 + 1) = (int)lVar3 + -1;
      *param_2 = (long)(pbVar6 + 1);
      bStack_74 = bStack_74 >> 7;
      lStack_68 = param_2[1];
      local_70 = *param_2;
                    /* try { // try from 011ceb6c to 011cebef has its CatchHandler @ 011cecf0 */
      uVar5 = FUN_011cba7c(&local_c0,0,&local_70,param_2,param_4);
      if ((uVar5 & 1) != 0) {
        *param_4 = "Deliver: Unexpected end of data.";
        *(undefined4 *)(param_4 + 1) = 0x20;
        iVar1 = (int)param_2[1];
        if (iVar1 + -1 != 0 && 0 < iVar1) {
          puVar7 = (undefined1 *)*param_2;
          uStack_78 = *puVar7;
          *(int *)(param_2 + 1) = iVar1 + -1;
          *param_2 = (long)(puVar7 + 1);
          uStack_77 = puVar7[1];
          *(int *)(param_2 + 1) = iVar1 + -2;
          *param_2 = (long)(puVar7 + 2);
          lStack_c8 = param_2[1];
          local_d0 = *param_2;
          uVar5 = FUN_011cbc4c(&local_a4,&local_d0,param_2,param_4);
          if ((uVar5 & 1) != 0) {
            *param_4 = "Deliver: Unexpected end of data.";
            *(undefined4 *)(param_4 + 1) = 0x20;
            iVar1 = (int)param_2[1];
            if (0 < iVar1) {
              bVar2 = *(byte *)*param_2;
              *(int *)(param_2 + 1) = iVar1 + -1;
              *param_2 = (long)((byte *)*param_2 + 1);
              local_90 = (uint)bVar2;
              iVar4 = FUN_011ce83c(&uStack_77);
              *(undefined4 *)(param_4 + 1) = 0x20;
              *param_4 = "Deliver: Unexpected end of data.";
              if (iVar4 < iVar1) {
                local_70 = *param_2;
                lStack_68 = CONCAT44(lStack_68._4_4_,iVar4);
                    /* try { // try from 011cec50 to 011cec57 has its CatchHandler @ 011cecec */
                FUN_0070e558(&local_88,&local_70);
                *(int *)(param_2 + 1) = (int)param_2[1] - iVar4;
                *param_2 = *param_2 + (long)iVar4;
                FUN_011ced04(param_1,&local_c0);
                if (param_3 == (long *)0x0) {
                  uVar8 = 1;
                }
                else {
                  *(int *)(param_3 + 1) = (int)param_2[1];
                  uVar8 = 1;
                  *param_3 = *param_2;
                }
                goto LAB_011cec9c;
              }
            }
          }
        }
      }
    }
  }
  uVar8 = 0;
LAB_011cec9c:
  local_80 = 0;
  if (local_7c != 0) {
    memset(local_88,0,(long)local_7c);
  }
  if (local_88 != (void *)0x0) {
    operator_delete__(local_88);
  }
  return uVar8;
}

