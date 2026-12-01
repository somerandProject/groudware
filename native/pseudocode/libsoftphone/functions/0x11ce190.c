// rea decompile_all
// name: FUN_011ce190
// address: 0x11ce190
// body: available
// range: 0x11ce190-0x11ce397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011ce190(undefined8 param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  byte bVar1;
  ulong uVar2;
  size_t __n;
  char *pcVar3;
  byte *pbVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong local_80 [3];
  undefined4 local_68;
  undefined2 local_64;
  void *local_60;
  undefined8 local_58;
  char *local_50;
  long lStack_48;
  
  local_80[0] = 0;
  local_80[1] = 0;
  *(undefined4 *)(param_4 + 1) = 0x20;
  *param_4 = "MT Data: Unexpected end of data.";
  uVar6 = *(uint *)(param_2 + 1);
  local_64 = 0xffff;
  local_68 = 0;
  local_80[2] = 0;
  local_60 = (void *)0x0;
  local_58 = 0;
  if (0 < (int)uVar6) {
    *(undefined4 *)(param_4 + 1) = 0x20;
    *param_4 = "MT Data: Not an MT Data message.";
    pbVar4 = (byte *)*param_2;
    if ((*pbVar4 & 7) == 1) {
      *(uint *)(param_2 + 1) = uVar6 - 1;
      *param_2 = (long)(pbVar4 + 1);
      *(undefined4 *)(param_4 + 1) = 0x20;
      *param_4 = "MT Data: Unexpected end of data.";
      if (1 < uVar6) {
        bVar1 = pbVar4[1];
        *(uint *)(param_2 + 1) = uVar6 - 2;
        *param_2 = (long)(pbVar4 + 2);
        lStack_48 = param_2[1];
        local_50 = (char *)*param_2;
        local_80[0] = (ulong)bVar1;
                    /* try { // try from 011ce258 to 011ce26b has its CatchHandler @ 011ce39c */
        uVar2 = FUN_011cba7c((ulong)local_80 | 4,1,&local_50,param_2,param_4);
        if ((uVar2 & 1) != 0) {
          *param_4 = "MT Data: Unexpected end of data.";
          *(undefined4 *)(param_4 + 1) = 0x20;
          uVar6 = *(uint *)(param_2 + 1);
          if (0 < (int)uVar6) {
            *(undefined4 *)(param_4 + 1) = 0x37;
            *param_4 = "MT Data: Unexpected destination address length (not 0).";
            pcVar3 = (char *)*param_2;
            if (*pcVar3 == '\0') {
              *(uint *)(param_2 + 1) = uVar6 - 1;
              *param_2 = (long)(pcVar3 + 1);
              *(undefined4 *)(param_4 + 1) = 0x20;
              *param_4 = "MT Data: Unexpected end of data.";
              if (1 < uVar6) {
                *(undefined4 *)(param_4 + 1) = 0x22;
                *param_4 = "MT Data: Invalid user data length.";
                bVar1 = pcVar3[1];
                if ((uint)bVar1 < uVar6 - 1) {
                  local_50 = pcVar3 + 2;
                  *(uint *)(param_2 + 1) = uVar6 - 2;
                  uVar6 = (uint)bVar1;
                  lStack_48 = CONCAT44(lStack_48._4_4_,uVar6);
                  *param_2 = (long)local_50;
                    /* try { // try from 011ce304 to 011ce30b has its CatchHandler @ 011ce398 */
                  FUN_0070e558(&local_60,&local_50);
                  *(uint *)(param_2 + 1) = (int)param_2[1] - uVar6;
                  *param_2 = *param_2 + (ulong)uVar6;
                  FUN_011ce3b0(param_1,local_80);
                  if (param_3 == (long *)0x0) {
                    uVar5 = 1;
                  }
                  else {
                    *(int *)(param_3 + 1) = (int)param_2[1];
                    uVar5 = 1;
                    *param_3 = *param_2;
                  }
                  goto LAB_011ce350;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar5 = 0;
LAB_011ce350:
  uVar6 = local_58._4_4_;
  __n = (size_t)(int)local_58._4_4_;
  local_58 = (ulong)local_58._4_4_ << 0x20;
  if (uVar6 != 0) {
    memset(local_60,0,__n);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return uVar5;
}

